# Keymap Configuration Guide

This keymap emulates **Ergo-L** on a **Windows AZERTY (France)** host.
Only the configuration selected in [`settings.h`](settings.h) is supported:

- Windows CP1252 Alt codes for extended characters (**NumLock must be ON**).
- Home-row mods, without pinky Shift or modifier holds.
- Vim navigation and NumPad.
- Space on the right thumb, Backspace on the left thumb.

The hold-tap timings remain adjustable in `settings.h`: `TAPPING_TERM` (300 ms),
`SHORT_TAPPING_TERM` (150 ms), and `QUICK_TAP` (200 ms).
The option definitions document the fixed configuration; alternative variants
have been removed, so commenting them out does not select another variant.

## Layers

[`selenium.keymap`](selenium.keymap) defines eight layers: Base, NavLock, Symbols,
VimNav, NumPad, FnMedia, 1dk, and 1dkShift.
NavLock provides navigation and numbers; its thumb keys send Backspace and
Shift+Space directly, without activating another navigation layer.
Layer indexes in [`hold_taps.dtsi`](hold_taps.dtsi) match this order.

The unit macros `m³/h` and `°C` remain available on NumPad.
The default binding layout is 42 keys (3×6 + 3 thumbs per hand).

## Build validation

The GitHub Actions test workflow builds the selected configuration for
`quacken_flex/rp2040`, using the single entry in [`tests.yaml`](../../tests.yaml).
See the [ZMK customization documentation](https://zmk.dev/docs/customization)
for local firmware builds.
