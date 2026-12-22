// Firmware configuration: Ergo-L emulated on an AZERTY (France) host.
// Uncomment definitions in this file to activate options.


/******************************************************************************
 * Host Computer OS (AZERTY France host, Ergo-L emulation)
******************************************************************************/

// Some keyboard shortcuts and symbols vary between Windows / macOS / Linux.
// Uncomment one of the following lines if the host computer doesn't run Windows.

// #define MACOS
// #define LINUX

// [Experimental]
// Uncomment the following line for extended character support on Windows.
// Useless on non-Windows hosts, recommended on Windows.
// XXX This assumes NumLock is ON. It will not work otherwise.

#define ENABLE_CP1252_ALT_CODES


/******************************************************************************
 * Hold-Taps
******************************************************************************/

// Uncomment one of the following lines to pick your preferred hold-tap config.

// #define HT_NONE
// #define HT_THUMB_TAPS
#define HT_HOME_ROW_MODS  // (default behavior)
// #define HT_TWO_THUMB_KEYS

// Timing is key! Keep the default value if unsure.
// This defines how long (in ms) a hold-tap key with the "tap-preferred" flavor
// must be held to be considered as a modifier or layer shift. These hold-taps
// are the ones that may produce text, including the space bar and home row mods.
// Keep this value high if you struggle with home row mods.

#define TAPPING_TERM 300

// This defines how quickly (in ms) you need to press and release a hold-tap
// with the "hold-preferred" flavor for it to be considered a tap. These
// hold-taps include the ones that don't produce text when tapped.
// Keep this value low if you press Enter or Escape by mistake too often.

#define SHORT_TAPPING_TERM 150

// When tapping then holding the same tap-hold, if the delay between the two
// key presses is lower than `QUICK_TAP`, the tap-hold will hold the tap action
// instead of the hold action. Again, keep the default value if unsure.

#define QUICK_TAP 200

// For more information on how hold-taps operate, feel free to read ZMK's docs:
// https://zmk.dev/docs/keymaps/behaviors/hold-tap


/******************************************************************************
 * Number Layers
******************************************************************************/

// By default, number keys lead to the NumRow layer (full number row).
// Uncomment the following line to get the NumPad layer instead (numpad on the
// right hand, NumRow keys on the left hand).

#define NUM_LAYER_NUMPAD


/******************************************************************************
 * Other Options
*****************************************************************************/

// Uncomment the following line to split the NavNum layer in two:
//  - one layer for vim-style navigation (right) and GUI shortcuts (left)
//  - one layer for a full number row + easy access to Shift+Number
//  + Escape under the left thumb (direct access)
// Highly recommended for Vim users, obviously. :-)

#define VIM_NAVIGATION

// [Experimental]
// Uncomment the following line to enable the Callum variant of the previous
// `VIM_NAVIGATION` option. Both options are mutually exclusive.

// #define CALLUM_NAVIGATION

// [Experimental]
// Uncomment the following line to enable the "mod-hold" behavior on
// non-sticky layer keys. Enabling this means that any modifier held while
// entering the nav/fn/num layers will only be released when returning to
// the base layer. This is useful for:
// - one-handed shortcuts (Alt + Tab, Alt + F4, Ctrl + page-up/down)
// - carrying modifiers to fn-media when using the Thumb-Taps flavor
// - not accidentally dropping Shift when selecting text
// Note: you may have to release and rehold the layer to drop modifiers you
// no longer need.

// #define ENABLE_MOD_HOLDS

// Uncomment the following line to enable shift as a pinky HRM.
// Useful for combined shortcuts, but NOT MEANT to type text!

// #define HRM_SHIFT

// Uncomment the following line to swap Space and Backspace.
// Beware: this increases the typing load of the left thumb.

// #define LEFT_HAND_SPACE
