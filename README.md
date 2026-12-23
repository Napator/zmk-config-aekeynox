# Ækeynox-ZMK

Personal ZMK configuration for the **Quacken Flex (RP2040)**, emulating
[Ergo-L](https://ergol.org/) on a **Windows AZERTY (France)** host.

The keymap uses Selenium home-row mods, Vim navigation, NumPad, and Windows
CP1252 Alt codes. Other host layouts and keymap variants have been removed.
**NumLock must be ON** for the Alt codes to work.

## Configuration

- [`include/aekeynox/settings.h`](include/aekeynox/settings.h): selected
  configuration and adjustable hold-tap timings.
- [`include/aekeynox/README.md`](include/aekeynox/README.md): keymap guide.
- [`include/aekeynox/selenium.keymap`](include/aekeynox/selenium.keymap): layers,
  including `m³/h` and `°C` macros on NumPad.
- [`config/quacken_flex.keymap`](config/quacken_flex.keymap): keyboard entry point.
- [`config/west.yml`](config/west.yml): firmware and module dependencies.
- [`build.yaml`](build.yaml): firmware build with ZMK Studio and mouse scrolling.
- [`tests.yaml`](tests.yaml): validation build of the same selected configuration.

## Build and flash

1. Enable GitHub Actions on your fork.
2. Adjust the hold-tap timings or key bindings if needed.
3. Commit and push your changes.
4. Download the firmware artifact from the completed build in the Actions tab.
5. Flash the Quacken Flex with the resulting firmware.

The test workflow also runs on pull requests and can be started manually.
For local builds, see the [ZMK documentation](https://zmk.dev/docs/development/local-toolchain/setup).

## Why the name?

Any name containing `key` and easy to search would have been good, but here is Nox:

![My name is Nox and I approve this project.](nox.jpg)
