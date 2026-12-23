// AZERTY (France) host layout aliases for Ergo-L emulation on Windows.
// https://kbdlayout.info/kbdfr
#include <dt-bindings/zmk/pointing.h>

// Windows shortcuts (AZERTY positions).
#define CMD LC
#define X_SHTAB &kp RS(TAB)
#define X_UNDO  &kp CMD(W)
#define X_CUT   &kp CMD(X)
#define X_COPY  &kp CMD(C)
#define X_PASTE &kp CMD(V)
#define X_REDO  &kp CMD(Y)
#define X_CTL_W &kp LC(Z)
#define X_SAVE  &kp CMD(S)
#define X_ALL   &kp CMD(Q)

// Mouse scrolling.
#define ZMK_POINTING_DEFAULT_SCRL_VAL 25
#define X_MSC_L &msc SCRL_LEFT
#define X_MSC_D &msc SCRL_DOWN
#define X_MSC_U &msc SCRL_UP
#define X_MSC_R &msc SCRL_RIGHT

// Numbers are shifted on AZERTY.
#define S_N0 &kp LS(N0)
#define S_N1 &kp LS(N1)
#define S_N2 &kp LS(N2)
#define S_N3 &kp LS(N3)
#define S_N4 &kp LS(N4)
#define S_N5 &kp LS(N5)
#define S_N6 &kp LS(N6)
#define S_N7 &kp LS(N7)
#define S_N8 &kp LS(N8)
#define S_N9 &kp LS(N9)
#define CAPS_WORD_NUMBERS \
  LS(N1) LS(N2) LS(N3) LS(N4) LS(N5) LS(N6) LS(N7) LS(N8) LS(N9) LS(N0)

// Diacritics and accented characters.
#define DEAD_CIRCUMFLEX LBKT
#define DEAD_DIAERESIS LBRC
#define DEAD_TILDE RA(N2)
#define DEAD_GRAVE RA(N7)
#define DI_CIR &digraph DEAD_CIRCUMFLEX
#define DI_DIA &digraph DEAD_DIAERESIS
#define DI_TLD &digraph DEAD_TILDE
#define DI_GRV &digraph DEAD_GRAVE
#define K_DIA &kp DEAD_DIAERESIS
#define C_EACU &kp N2
#define C_AGRV &kp N0
#define C_EGRV &kp N7
#define C_UGRV &kp SQT
#define C_CCDL &kp N9
#define SC_AGRV DI_GRV LS(Q)
#define SC_EGRV DI_GRV LS(E)
#define SC_UGRV DI_GRV LS(U)
#define SC_EACU CP1252_UPPERCASE_E_ACUTE
#define SC_CCDL CP1252_UPPERCASE_C_CEDILLA
#define C_ACIR DI_CIR Q
#define SC_ACIR DI_CIR LS(Q)
#define C_ECIR DI_CIR E
#define SC_ECIR DI_CIR RS(E)
#define C_ICIR DI_CIR I
#define SC_ICIR DI_CIR RS(I)
#define C_OCIR DI_CIR O
#define SC_OCIR DI_CIR RS(O)
#define C_UCIR DI_CIR U
#define SC_UCIR DI_CIR RS(U)
#define C_IDIA DI_DIA I
#define SC_IDIA DI_DIA RS(I)
#define C_NTLD DI_TLD N
#define SC_NTLD DI_TLD RS(N)

// Arsenik symbols on AZERTY.
#define S_CARET &kp RA(N9)
#define S_LT &kp NUBS
#define S_GT &kp PIPE2
#define S_DLLR &kp RBKT
#define S_PRCNT &kp LS(SQT)
#define S_AT &kp RA(N0)
#define S_AMPS &kp N1
#define S_STAR &kp BSLH
#define S_SQT &kp N4
#define S_GRAVE DI_GRV SPACE
#define S_LBRC &kp RA(N4)
#define S_LPAR &kp N5
#define S_RPAR &kp MINUS
#define S_RBRC &kp RA(EQUAL)
#define S_EQUAL &kp EQUAL
#define S_BSLH &kp RA(N8)
#define S_PLUS &kp PLUS
#define S_MINUS &kp N6
#define S_FSLH &kp LS(DOT)
#define S_DQT &kp N3
#define S_TILDE DI_TLD SPACE
#define S_LBKT &kp RA(N5)
#define S_RBKT &kp RA(MINUS)
#define S_UNDER &kp N8
#define S_HASH &kp RA(N3)
#define S_PIPE &kp RA(N6)
#define S_EXCL &kp FSLH
#define S_SEMI &kp COMMA
#define S_COLON &kp DOT
#define S_QMARK &kp LS(M)
#define S_COMMA &kp M
#define S_DOT &kp LS(COMMA)
#define S_MONEY &kp RA(E)

// Non-ASCII characters use Windows CP1252 Alt codes.
#define C_OE CP1252_LOWERCASE_OE
#define SC_OE CP1252_UPPERCASE_OE
#define C_AE CP1252_LOWERCASE_AE
#define SC_AE CP1252_UPPERCASE_AE
#define C_SZ CP1252_LOWERCASE_SZ
#define C_LGQT CP1252_LEFT_GUILLEMET
#define C_RGQT CP1252_RIGHT_GUILLEMET
#define C_APOS CP1252_RIGHT_SINGLE_QUOTE
#define C_NDASH CP1252_EN_DASH
#define C_MDASH CP1252_EM_DASH
#define C_ELLIP CP1252_ELLIPSIS
#define C_BLLT CP1252_BULLET
#define C_MDOT CP1252_MIDDLE_DOT
#define C_LCXE CP1252_INVERTED_XMARK
#define C_KRAMQ CP1252_INVERTED_QMARK
#define C_NBSP CP1252_NO_BREAK_SPACE
#define C_EURO &kp RA(E)
#define C_MICRO &kp PIPE

// Caps Word uses right Shift, separately from regular left Shift.
#define CAPS_WORD_SHIFT_LIST \
  Q W E R T Y U I O P \
  A S D F G H J K L SEMI \
  Z X C V B N
#define CAPS_WORD_CONTINUE_LIST N1 N2 N4 N6 N7 N8 N9 N0 SQT \
  DEAD_CIRCUMFLEX DEAD_DIAERESIS DEAD_TILDE DEAD_GRAVE
