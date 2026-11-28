#!/usr/bin/env python3
"""Validate the authored NeoKeeper conversation bank and its Shipping C++ copy.

These are content and serialization checks, not an assertion that prose quality
can be reduced to a count. Each conversation is authored as an independent topic.
Run from any directory: python Tools/test_neokeeper_dialogues.py
"""
from __future__ import annotations

import json
from pathlib import Path
import re
import unittest


ROOT = Path(__file__).resolve().parents[1]
JSON_PATH = ROOT / "Resources/NeoHub/NeoKeeperDialogues.json"
CPP_PATH = ROOT / "Source/NeomonNXTRuntime/Private/NeomonNXTNeoKeeperDialogues.inl"
CPP_ROW = re.compile(
    r'^\{ TEXT\(("(?:\\.|[^"\\])*")\), TEXT\(("(?:\\.|[^"\\])*")\) \}, // (keeper_\d{4})$'
)


def normalized(text: str) -> str:
    return re.sub(r"[^a-z0-9]", "", text.casefold())


def validate_bank(bank: object) -> list[dict]:
    if not isinstance(bank, dict) or set(bank) != {"schemaVersion", "dialogs"}:
        raise ValueError("Unexpected conversation-bank structure")
    if bank["schemaVersion"] != 1:
        raise ValueError("Unsupported conversation-bank schema")
    dialogs = bank["dialogs"]
    if not isinstance(dialogs, list) or len(dialogs) != 1000:
        raise ValueError("Exactly 1000 conversations are required")
    seen_pages: set[str] = set()
    seen_conversations: set[str] = set()
    categories: set[str] = set()
    for index, dialog in enumerate(dialogs, 1):
        if not isinstance(dialog, dict) or set(dialog) != {"id", "category", "pages"}:
            raise ValueError(f"Unexpected fields in conversation {index}")
        if dialog["id"] != f"keeper_{index:04d}":
            raise ValueError(f"Missing, duplicated, or misordered conversation ID {index}")
        category = dialog["category"]
        if not isinstance(category, str) or not re.fullmatch(r"[a-z_]+", category):
            raise ValueError(f"Invalid category in {dialog['id']}")
        categories.add(category)
        pages = dialog["pages"]
        if not isinstance(pages, list) or len(pages) != 2:
            raise ValueError(f"Two Next-button pages required in {dialog['id']}")
        for page in pages:
            if not isinstance(page, str) or not 20 <= len(page) <= 260:
                raise ValueError(f"Page outside readable UI bounds in {dialog['id']}")
            if page != page.strip() or any(ord(char) < 32 for char in page):
                raise ValueError(f"Whitespace/control characters in {dialog['id']}")
            if re.search(r"\b(?:TODO|TBD|Lorem ipsum)\b|\{\{.*?\}\}", page, re.I):
                raise ValueError(f"Unfinished content in {dialog['id']}")
            key = normalized(page)
            if key in seen_pages:
                raise ValueError(f"Repeated page in {dialog['id']}")
            seen_pages.add(key)
        conversation_key = normalized(" ".join(pages))
        if conversation_key in seen_conversations:
            raise ValueError(f"Repeated conversation in {dialog['id']}")
        seen_conversations.add(conversation_key)
    if len(categories) < 5:
        raise ValueError("Conversation bank needs multiple topic categories")
    return dialogs


def read_cpp_bank(text: str) -> list[dict]:
    rows = []
    for line in text.splitlines():
        if not line.strip() or line.startswith("//"):
            continue
        match = CPP_ROW.fullmatch(line)
        if match is None:
            raise ValueError("Malformed embedded conversation row")
        page_a, page_b, entry_id = match.groups()
        rows.append({"id": entry_id, "pages": [json.loads(page_a), json.loads(page_b)]})
    return rows


class NeoKeeperDialogueTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.bank = json.loads(JSON_PATH.read_text(encoding="utf-8"))

    def test_exact_count_ids_unique_pages_and_ui_bounds(self):
        self.assertEqual(len(validate_bank(self.bank)), 1000)

    def test_shipping_copy_preserves_every_id_and_page(self):
        rows = read_cpp_bank(CPP_PATH.read_text(encoding="utf-8"))
        expected = [{"id": row["id"], "pages": row["pages"]} for row in self.bank["dialogs"]]
        self.assertEqual(rows, expected)

    def test_missing_conversation_is_rejected(self):
        altered = json.loads(json.dumps(self.bank))
        altered["dialogs"].pop()
        with self.assertRaisesRegex(ValueError, "Exactly 1000"):
            validate_bank(altered)

    def test_repeated_wording_is_rejected_even_if_punctuation_changes(self):
        altered = json.loads(json.dumps(self.bank))
        altered["dialogs"][1]["pages"][0] = altered["dialogs"][0]["pages"][0].upper().replace(".", "!")
        with self.assertRaisesRegex(ValueError, "Repeated page"):
            validate_bank(altered)

    def test_duplicate_identifier_is_rejected(self):
        altered = json.loads(json.dumps(self.bank))
        altered["dialogs"][1]["id"] = altered["dialogs"][0]["id"]
        with self.assertRaisesRegex(ValueError, "conversation ID"):
            validate_bank(altered)

    def test_unreadably_long_page_is_rejected(self):
        altered = json.loads(json.dumps(self.bank))
        altered["dialogs"][0]["pages"][0] = "A" * 261
        with self.assertRaisesRegex(ValueError, "UI bounds"):
            validate_bank(altered)

    def test_cpp_escaping_round_trips_quotes_and_backslashes(self):
        pages = ['The label reads "NeoKeeper".', 'A backslash looks like this: \\.']
        line = '{ TEXT(%s), TEXT(%s) }, // keeper_0001' % tuple(json.dumps(p, ensure_ascii=False) for p in pages)
        self.assertEqual(read_cpp_bank(line), [{"id": "keeper_0001", "pages": pages}])


if __name__ == "__main__":
    unittest.main(verbosity=2)
