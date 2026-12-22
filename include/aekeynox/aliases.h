#include <dt-bindings/zmk/pointing.h>


/**
 * Non-Alpha Actions
 */

// Keyboard Actions
#ifdef MACOS
  #define CMD LG               // Mac: Cmd key as main modifier
  #define X_PREV &kp LG(LBKT)
  #define X_NEXT &kp LG(RBKT)
#else
  #define CMD LC               // PC: Ctrl key as main modifier
  #define X_PREV &kp LA(LEFT)
  #define X_NEXT &kp LA(RIGHT)
#endif
#define X_SHTAB &kp RS(TAB)

// Mouse Actions
#define ZMK_POINTING_DEFAULT_SCRL_VAL 25  // default=10 (too slow)
#define X_MSC_L &msc SCRL_LEFT
#define X_MSC_D &msc SCRL_DOWN
#define X_MSC_U &msc SCRL_UP
#define X_MSC_R &msc SCRL_RIGHT


/**
 * Keyboard Layout (AZERTY France)
 */

#include "aliases/azerty.h"


/**
 * Numbers (shifted on AZERTY)
 */

#define S_N0  &kp LS(N0)
#define S_N1  &kp LS(N1)
#define S_N2  &kp LS(N2)
#define S_N3  &kp LS(N3)
#define S_N4  &kp LS(N4)
#define S_N5  &kp LS(N5)
#define S_N6  &kp LS(N6)
#define S_N7  &kp LS(N7)
#define S_N8  &kp LS(N8)
#define S_N9  &kp LS(N9)
#define CAPS_WORD_NUMBERS \
  LS(N1) LS(N2) LS(N3) LS(N4) LS(N5) LS(N6) LS(N7) LS(N8) LS(N9) LS(N0)
