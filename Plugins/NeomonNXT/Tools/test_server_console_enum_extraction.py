#!/usr/bin/env python3
"""Regressions for enum source extraction; does not compile Unreal code."""
from pathlib import Path
import unittest

from validate_server_console_integration import enum_members


class ConsoleEnumExtractionTests(unittest.TestCase):
    def test_forward_declaration_cannot_capture_unrelated_class(self):
        definition = 'enum class ENeomonAudioCue : uint8 { UIHover, Confirm, Error };'
        forward = '''
            enum class ENeomonAudioCue : uint8;
            UCLASS() class APlayerState {
                GENERATED_BODY()
                int AccountId;
            };
        '''
        for sources in ((definition, forward), (forward, definition)):
            known = {}
            for source in sources:
                known.update(enum_members(source))
            self.assertEqual(known, {'ENeomonAudioCue': {'UIHover', 'Confirm', 'Error'}})
        self.assertEqual(enum_members(forward), {})

    def test_inline_members_assignments_metadata_and_comments(self):
        source = '''
            // enum class ENeomonFake { Bad };
            const char* Text = "enum class ENeomonFake { Bad };";
            enum class ENeomonCue : uint8 {
                First = 0, Confirm UMETA(DisplayName = "Confirm, action", Hidden),
                /* Error, Fake, */ Error = (1 << 2),
                Nested = Expression(1, (2 + 3)), Last,
            };
        '''
        self.assertEqual(enum_members(source), {'ENeomonCue': {
            'First', 'Confirm', 'Error', 'Nested', 'Last'}})

    def test_shipped_audio_definition_survives_player_state_forward_declaration(self):
        root = Path(__file__).resolve().parents[1] / 'Source/NeomonNXTRuntime/Public'
        known = enum_members((root / 'NeomonNXTAudioSubsystem.h').read_text(encoding='utf-8'))
        known.update(enum_members((root / 'NeomonNXTPlayerState.h').read_text(encoding='utf-8')))
        self.assertIn('Confirm', known['ENeomonAudioCue'])
        self.assertIn('Error', known['ENeomonAudioCue'])
        self.assertNotIn('UnshippedCue', known['ENeomonAudioCue'])


if __name__ == '__main__':
    unittest.main()
