#!/usr/bin/env python3
"""Authored combat identities for the supplied 370 Neomon; never changes ownership IDs.

Each three-letter entry is Element / Role / Affinity, in numeric species order.
This table is curated from the actual species names and creature themes; identity
does not depend on a random hash. Hashes only distribute bounded base-stat rolls.
Run with --check in CI; without it, regenerate the two runtime JSON catalogues.
"""
from __future__ import annotations

import argparse
import hashlib
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
ELEMENTS = dict(N="Neutral", F="Fire", W="Water", P="Plant", E="Electric", V="Wind", G="Earth", L="Light", D="Dark")
ROLES = dict(A="Balanced", T="Vanguard", B="Bulwark", C="Channeler", S="Sentinel", K="Skirmisher")
AFFINITIES = dict(U="Unbound", W="Warden", R="Ravager", C="Cipher")
RANKS = {"Fresh": 0, "In-Training": 1, "Rookie": 2, "Champion": 3, "Ultimate": 4, "Mega": 5}
STAT_KEYS = ("maxHP", "maxSP", "attack", "defense", "spirit", "speed")
PROTECTED_SHA256 = "ebdcce5e82eb64109ea9d381a07efc5d44f56441cfe4fc4b16cb6a068e521029"
MUTABLE = {"baseStats", "learnableMoves", "affinity", "element", "combatRole"}

# Numeric order is explicit and stable, including separate organic/cyborg lines.
# Water includes ice; metal is Earth unless the named creature uses another force.
IDENTITIES = {
    "fresh": "PAU WAU NAU FAU WAU NAU WAU WAU LAU PAU",
    "cyborg_fresh": "GAU EAU GAU NAU WAU",
    "in_training": "VKU NAU GBU PCU PCU VKU GTU WAU VCU PKU LCU NAU DKU PAU NKU",
    "cyborg_in_training": "GAU EKU GTU PSU WBU",
    "rookie": """
        FTR WKW PCW EKR GBW WCC DKC GTW PKW LSW
        DCC PTR ETR WSW VCC VKW WTW DKR FTR WCC
        PCC GTR PBR LCC GKR LSW DTR NKC WCC LKR
    """,
    "cyborg_rookie": """
        GKR VCC GTR WBW PCW ETR WCC PKW LCW GBW
        EKR GBW WCC GSW VKC
    """,
    "champion": """
        FSW WCC VTR WTR EKR GBW PSW DKR LTW VTR
        FTR WBR WBW LCR LCC VKW DKR GBR GKR VCC
        FTR PBW GTW DKR GKR WTR PBW FKR LSW ETR
        GTR WKC PSW GTR WCC WTR DCC EKR WTR GBW
        FCC GTR DKR WBW VKW DTR WTR VCC GCC LSW
    """,
    "cyborg_champion": """
        FTR ETR GTR WBW VKW GTR GTR ETR VKR PKR
        GBW VCC GKR GTR GBW GSW EKR GBW VKC WKW
        VTR FTR LSW GBW FCR
    """,
    "ultimate": """
        FTR WCC VSW WCW ECR GBW PSW DCC LSW NSC
        FCR WCC GBW LCC LCW VKR DCC GBW GKR WTR
        FKR PBW GTW DKR GBR WTR PSW DSW LSW ECC
        GTR WCC PBW FTR WSW WTR DCC EKR WCR GTR
        FCR GBW DKC WCC VKR DBR GTR GCC GBW LCC
        WCC GTR LSW DCC GBW FSW PCC PTR WSW GTR
        WTR VKW DCC GTR GBR FCR DBW FTR PSW DCC
    """,
    "cyborg_ultimate": """
        FTR GSW GBW DSW GBW GTR ESW WTR PCW FSW
        LCC GBW WTR LCC DSW GBW GTR DSW GTR GTW
        WCW GBW DSW PSW ECR
    """,
    "mega": """
        FTR LSW WBR ETR PBW FCC WTR VCR GBR LCW
        PSW WTR VSW FTR WCC GSW PSW ETR LCC WSW
        LSW WCR LSW LCC PTR LCW PBW LSW DCC LSW
        DSW LTW GBW LCC FSW LSW WCR DTR WCW WSW
        WCC PBR PCW PCC PBW WBW GTR DCC LTR VCC
        WCC DTR FCR DCC GBW LSW GTR VKW WTR FTR
        DTR DCC FTR DCC DSW DCR GCC WCC DCC DSW
        GTR DTR LCC VTR GCC LSW DCC LCC DTR WSW
        PCC GBR DCR FCR WTR LCC DCC NSC VSW LSC
    """,
    "cyborg_mega": """
        LSW DTR WCC FCR GBR EKR ESW FTR DCC GTR
        DTR WBW GCC PCW WCC DBW PTR WCW FCR DTR
        DCC ECR GBW DTR GCC VKC LSW ETR GBW VKR
    """,
}

# Multipliers move power between stats instead of improving every stat together.
# These are applied only to level-one bases, before shared runtime growth.
ROLE_FACTORS = {
    "Balanced": (1, 1, 1, 1, 1, 1),
    "Vanguard": (1, .96, 1.15, .96, .88, 1.03),
    "Bulwark": (1.12, 1, .91, 1.15, .97, .85),
    "Channeler": (.97, 1.12, .85, .90, 1.15, 1.01),
    "Sentinel": (1.04, 1.02, .90, 1.10, 1.08, .94),
    "Skirmisher": (.94, .96, 1.07, .90, .98, 1.15),
}


def protected_digest(rows: list[dict]) -> str:
    preserved = [{k: v for k, v in row.items() if k not in MUTABLE} for row in rows]
    return hashlib.sha256(json.dumps(preserved, sort_keys=True, separators=(",", ":")).encode()).hexdigest()


def identity_map() -> dict[str, tuple[str, str, str]]:
    out = {}
    for prefix, authored in IDENTITIES.items():
        for number, token in enumerate(authored.split(), 1):
            assert len(token) == 3, (prefix, number, token)
            out[f"{prefix}_{number:03d}"] = (ELEMENTS[token[0]], ROLES[token[1]], AFFINITIES[token[2]])
    return out


def stats_for(species_id: str, rank: int, role: str) -> dict[str, int]:
    rolls = hashlib.sha256(("neomon-balanced-bases-v1:" + species_id).encode()).digest()
    base = (120 + 30 * rank + rolls[0] % 35, 24 + 4 * rank + rolls[1] % 10,
            18 + 5 * rank + rolls[2] % 12, 16 + 5 * rank + rolls[3] % 12,
            18 + 5 * rank + rolls[4] % 12, 18 + 4 * rank + rolls[5] % 12)
    return {key: max(1, int(value * factor + .5))
            for key, value, factor in zip(STAT_KEYS, base, ROLE_FACTORS[role])}


def move_catalog() -> dict:
    moves = []

    def add(mid: str, name: str, special: bool, species_element: bool = False,
            element: str = "Neutral", description: str = "") -> None:
        stat = "INT against the target's INT" if special else "ATK against the target's DEF"
        nature = "An attack matching your Neomon's element" if species_element else f"A {element} attack"
        if not species_element and element in ("Electric", "Earth"):
            nature = f"An {element} attack"
        moves.append(dict(moveId=mid, displayName=name,
            description=description or f"{nature}, using {stat}. Affinity and element matchups apply.",
            power=155 if special else 145, spCost=5 if special else 4, spCostPerRank=1,
            damageClass="Special" if special else "Physical", element=element, usesSpeciesElement=species_element))

    # Permanent IDs retained for every skill that existing owned partners can hold.
    add("DataNibble", "Signal Nibble", False, True)
    add("TinyPulse", "Tiny Pulse", True, True)
    add("QuickClaw", "Quick Claw", False, description="A reliable Neutral physical strike. Uses ATK against DEF; does not change turn order.")
    add("DataBurst", "Signal Burst", True, True)
    add("GuardBreak", "Guard Strike", False, description="A focused Neutral physical strike using ATK against DEF. Does not bypass or reduce defense.")
    add("SpiritPulse", "Spirit Pulse", True, True)
    add("PowerStrike", "Power Strike", False)
    add("MegaBurst", "Mega Burst", True, True)
    add("VelocityBreak", "Velocity Strike", False, description="A committed Neutral physical strike. Uses ATK against DEF; does not change speed or turn order.")
    add("NovaData", "Nova Pulse", True)
    add("FinalDrive", "Final Drive", False, True)

    names = {
        "Neutral": ("Core Strike", "Core Pulse"), "Fire": ("Ember Fang", "Flare Wave"),
        "Water": ("Tidal Fang", "Torrent Pulse"), "Plant": ("Thorn Lash", "Verdant Pulse"),
        "Electric": ("Volt Claw", "Arc Flash"), "Wind": ("Gale Talon", "Cyclone Pulse"),
        "Earth": ("Stone Breaker", "Seismic Wave"), "Light": ("Radiant Strike", "Prism Ray"),
        "Dark": ("Umbral Claw", "Night Pulse"),
    }
    for element, (physical, special) in names.items():
        add(element + "Strike", physical, False, element=element)
        add(element + "Pulse", special, True, element=element)
    return dict(schema="neomon-nxt-combat-v1", version=1, balanceVersion=1,
        basicAttack=dict(displayName="Attack", power=100, spCost=0, damageClass="Physical", element="Neutral"),
        affinityCycle=["Warden", "Ravager", "Cipher"], neutralAffinity="Unbound",
        elementalCycles=[["Fire", "Plant", "Water"], ["Electric", "Wind", "Earth"]],
        reciprocalElementPair=["Light", "Dark"], moves=moves)


def loadout(element: str, role: str, rank: int) -> list[str]:
    physical, special = element + "Strike", element + "Pulse"
    # Both damage channels are available. The first two slots fit the role; the
    # remaining neutral coverage prevents a resistance from being a dead end.
    if role in ("Channeler", "Sentinel"):
        return [special, "NovaData", physical, "PowerStrike"]
    if role == "Bulwark":
        return [physical, "GuardBreak", special, "NovaData"]
    if role == "Skirmisher":
        return [physical, "QuickClaw", special, "NovaData"]
    if rank == 0:
        return ["DataNibble", "TinyPulse", "QuickClaw", "NovaData"]
    return [physical, "PowerStrike", special, "NovaData"]


def authored_species(current: dict) -> dict:
    assert protected_digest(current["species"]) == PROTECTED_SHA256, "Protected roster metadata changed; review IDs, names, art and evolution routes before generation."
    identities = identity_map()
    actual = {row["speciesId"] for row in current["species"] if not row["placeholder"]}
    assert set(identities) == actual, (len(identities), sorted(actual - set(identities)), sorted(set(identities) - actual))
    for row in current["species"]:
        if row["placeholder"]:
            row.update(affinity="Unbound", element="Neutral", combatRole="Balanced")
            continue
        element, role, affinity = identities[row["speciesId"]]
        row.update(affinity=affinity, element=element, combatRole=role)
        rank = RANKS[row["stage"]]
        row["baseStats"] = stats_for(row["speciesId"], rank, role)
        row["learnableMoves"] = loadout(element, role, rank)
    current["combatBalanceVersion"] = 1
    return current


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--check", action="store_true")
    args = parser.parse_args()
    species_path = ROOT / "Resources/NeomonSpecies.json"
    products = {species_path: authored_species(json.loads(species_path.read_text())),
                ROOT / "Resources/NeomonCombat.json": move_catalog()}
    for path, content in products.items():
        if args.check:
            assert path.exists() and json.loads(path.read_text()) == content, f"Stale authored output: {path.name}"
        else:
            path.write_text(json.dumps(content, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    print("PASS: 370 authored combat identities and 29 canonical skills; protected roster metadata unchanged.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
