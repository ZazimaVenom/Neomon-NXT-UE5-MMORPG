"""Reproduce the Venom NXT battle plate using its unchanged upstream renderer.

Requires pygame-ce==2.5.5. No game server, credentials, or GPU are needed.
Run from any working directory: python /path/to/render_background.py
"""
from __future__ import annotations

import os
from pathlib import Path
import sys

os.environ.setdefault("SDL_VIDEODRIVER", "dummy")
os.environ.setdefault("SDL_AUDIODRIVER", "dummy")
os.environ.setdefault("PYGAME_HIDE_SUPPORT_PROMPT", "1")

SOURCE = Path(__file__).resolve().parent
sys.path.insert(0, str(SOURCE.parent))

import pygame
from VenomBattleSource.battle_arena import paint
from VenomBattleSource.render import NativeCanvas


def main() -> None:
    # The UE widget draws its own live header and command strip. Render the
    # original full plate, then crop only those reserved opaque bands. No
    # screenshot pixels, approximated geometry, or generated imagery are used.
    logical_field_width, logical_field_height = 1060, 500
    header, footer, border, scale = 70, 59, 1, 2
    width = logical_field_width + border * 2
    height = logical_field_height + header + footer
    pygame.display.init()
    surface = pygame.Surface((width * scale, height * scale))
    paint(NativeCanvas(surface, scale), pygame.Rect(0, 0, width, height))
    field = surface.subsurface(pygame.Rect(border * scale, header * scale,
        logical_field_width * scale, logical_field_height * scale)).copy()
    destination = SOURCE.parent / "VenomBattleBackground.png"
    pygame.image.save(field, str(destination))
    print(f"Rendered {field.get_width()} x {field.get_height()}: {destination}")
    pygame.display.quit()


if __name__ == "__main__":
    main()
