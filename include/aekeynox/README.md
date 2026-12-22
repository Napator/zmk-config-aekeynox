Keymap Configuration Guide
====================================================================================================

This keymap emulates **Ergo-L** on an **AZERTY (France)** host.

[`settings.h`](settings.h)
----------------------------------------------------------------------------------------------------

This is where options can be safely selected:

### Host OS

By default, Windows is targeted (`ENABLE_CP1252_ALT_CODES` enables Windows Alt-codes for extended
characters like `É`, `Ç`, `œ`, `«`, `»`, etc.).
Uncomment `MACOS` or `LINUX` for macOS or Linux hosts.

### Hold-Taps

`HT_*` selects the [Selenium] hold-tap flavor:

- [EZ]  / `HT_NONE`: no hold-taps at all, for gamers or absolute beginners
- [TT]  / `HT_THUMB_TAPS`: thumb-taps, a good option to get started with standard keyboards
- [HRM] / `HT_HOME_ROW_MODS`: home row mods — default and recommended flavor for experienced users
- [2TK] / `HT_TWO_THUMB_KEYS`: home row mods on smaller keebs that have only two keys per thumb

[Selenium]:    https://onedeadkey.github.io/selenium
[EZ]:          https://onedeadkey.github.io/selenium/#flavor-ez
[TT]:          https://onedeadkey.github.io/selenium/#flavor-tt
[HRM]:         https://onedeadkey.github.io/selenium/#flavor-hrm
[2TK]:         https://onedeadkey.github.io/selenium/#flavor-2tk
[Vim variant]: https://onedeadkey.github.io/selenium/#vim-variant

### Other Options

- `NUM_LAYER_NUMPAD` selects the NumPad layer instead of NumRow
- `VIM_NAVIGATION` enables the [Vim variant]
- `CALLUM_NAVIGATION` enables a variant of the `VIM_NAVIGATION` layer with Callum-mods


[`selenium.keymap`](selenium.keymap)
----------------------------------------------------------------------------------------------------

This file defines all layers directly (Base, NavLock, Symbols, VimNav, NavNum, CalTee, NumRow,
NumPad, FnMedia, 1dk, 1dkShift).

See the [customizing ZMK](https://zmk.dev/docs/customization) documentation.


Debugging
----------------------------------------------------------------------------------------------------

When working on keymap files, many errors can be caught by the preprocessor if ZMK is installed
locally:

```sh
# check the output with the default options
clang -E selenium.c -I/path/to/zmk

# check the output for Linux
clang -E selenium.c -I/path/to/zmk -DCI_IGNORE_USER_SETTINGS -DLINUX
```
