// AZERTY (France) host layout aliases for Ergo-L emulation
// https://kbdlayout.info/kbdfr

#include <dt-bindings/zmk/pointing.h>
#include <zephyr/sys/util_macro.h>

/**
 * OS_SELECT(default, cp1252, macos, linux)
 */

#define OS_SELECT_OR_DEFAULT(behavior, default) \
  COND_CODE_1(IS_EMPTY(behavior), (default), (behavior))

#ifdef LINUX
  #define OS_SELECT(default, i2, i3, behavior) OS_SELECT_OR_DEFAULT(behavior, default)
#elifdef MACOS
  #define OS_SELECT(default, i2, behavior, i4) OS_SELECT_OR_DEFAULT(behavior, default)
#elifdef ENABLE_CP1252_ALT_CODES
  #define OS_SELECT(default, behavior, i3, i4) OS_SELECT_OR_DEFAULT(behavior, default)
#else
  #define OS_SELECT(behavior, i2, i3, i4) behavior
#endif

/**
 * Non-Alpha Actions
 */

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

// Action Combos (AZERTY positions)
#define X_UNDO  &kp CMD(W)
#define X_CUT   &kp CMD(X)
#define X_COPY  &kp CMD(C)
#define X_PASTE &kp CMD(V)
#define X_REDO  &kp CMD(Y)

#define X_CTL_W &kp LC(Z)
#define X_SAVE  &kp CMD(S)
#define X_ALL   &kp CMD(Q)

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

/**
 * Diacritics (AZERTY France)
 */

#define DEAD_CIRCUMFLEX LBKT
#define DEAD_DIAERESIS  LBRC
#define DI_CIR &digraph DEAD_CIRCUMFLEX
#define DI_DIA &digraph DEAD_DIAERESIS
#define K_DIA  &kp DEAD_DIAERESIS

#ifndef LINUX
  #define DEAD_TILDE OS_SELECT( RA(N2) ,, RA(N) , )
  #define DEAD_GRAVE OS_SELECT( RA(N7) ,, NUHS  , )
  #define DI_TLD &digraph DEAD_TILDE
  #define DI_GRV &digraph DEAD_GRAVE
#else
  #define DI_TLD &kp
  #define DI_GRV &kp
#endif

// lowercase: é à è ù ç
#define C_EACU &kp N2  // é
#define C_AGRV &kp N0  // à
#define C_EGRV &kp N7  // è
#define C_UGRV &kp SQT // ù
#define C_CCDL &kp N9  // ç

// uppercase: À È Ù       ( default      ,, macOS     , Linux     )
#define SC_AGRV OS_SELECT ( DI_GRV LS(Q) ,, &caps N0  , &caps N0  ) // À
#define SC_EGRV OS_SELECT ( DI_GRV LS(E) ,, &caps N7  , &caps N7  ) // È
#define SC_UGRV OS_SELECT ( DI_GRV LS(U) ,, &caps SQT , &caps SQT ) // Ù

// uppercase: É Ç         ( default   , CP1252                     , macOS    , Linux    )
#define SC_EACU OS_SELECT ( &kp LS(E) , CP1252_UPPERCASE_E_ACUTE   , &caps N2 , &caps N2 ) // É
#define SC_CCDL OS_SELECT ( &kp LS(C) , CP1252_UPPERCASE_C_CEDILLA , &caps N9 , &caps N9 ) // Ç

// circumflex (A is [Q] in AZERTY)
#define  C_ACIR DI_CIR    Q  // â
#define SC_ACIR DI_CIR LS(Q) // Â
#define  C_ECIR DI_CIR    E  // ê
#define SC_ECIR DI_CIR RS(E) // Ê
#define  C_ICIR DI_CIR    I  // î
#define SC_ICIR DI_CIR RS(I) // Î
#define  C_OCIR DI_CIR    O  // ô
#define SC_OCIR DI_CIR RS(O) // Ô
#define  C_UCIR DI_CIR    U  // û
#define SC_UCIR DI_CIR RS(U) // Û

// diaeresis
#define  C_IDIA DI_DIA    I  // ï
#define SC_IDIA DI_DIA RS(I) // Ï

// tilde
#define  C_NTLD DI_TLD    N  // ñ
#define SC_NTLD DI_TLD RS(N) // Ñ

/**
 * Arsenik Symbols:
 *   ^<>$% @&*'`
 *   {()}= \+-/"
 *   ~[]_# |!;:?
 */

#define SA(key) RS(RA(key))

// first row             ( default       ,, macOS         , Linux         )
#define S_CARET OS_SELECT( &kp RA(N9)    ,, DI_CIR SPACE  ,               )
#define S_LT    OS_SELECT( &kp NUBS      ,, &kp GRAVE     ,               )
#define S_GT    OS_SELECT( &kp PIPE2     ,, &kp TILDE     ,               )
#define S_DLLR             &kp RBKT
#define S_PRCNT            &kp LS(SQT)
#define S_AT    OS_SELECT( &kp RA(N0)    ,, &kp NUBS      ,               )
#define S_AMPS             &kp N1
#define S_STAR  OS_SELECT( &kp BSLH      ,, &kp RBRC      ,               )
#define S_SQT              &kp N4
#define S_GRAVE OS_SELECT( DI_GRV SPACE  ,,               , &kp RA(N7)    )

// second row            ( default       ,, macOS         , Linux         )
#define S_LBRC  OS_SELECT( &kp RA(N4)    ,, &kp RA(N5)    ,               )
#define S_LPAR             &kp N5
#define S_RPAR             &kp MINUS
#define S_RBRC  OS_SELECT( &kp RA(EQUAL) ,, &kp RA(MINUS) ,               )
#define S_EQUAL            &kp EQUAL
#define S_BSLH  OS_SELECT( &kp RA(N8)    ,, &kp SA(DOT)   ,               )
#define S_PLUS  OS_SELECT( &kp PLUS      ,, &kp QMARK     ,               )
#define S_MINUS OS_SELECT( &kp N6        ,, &kp EQUAL     ,               )
#define S_FSLH             &kp LS(DOT)
#define S_DQT              &kp N3

// third row             ( default       ,, macOS         , Linux         )
#define S_TILDE OS_SELECT( DI_TLD SPACE  ,,               , &kp RA(N2)    )
#define S_LBKT  OS_SELECT( &kp RA(N5)    ,, &kp SA(N5)    ,               )
#define S_RBKT  OS_SELECT( &kp RA(MINUS) ,, &kp SA(MINUS) ,               )
#define S_UNDER OS_SELECT( &kp N8        ,, &kp PLUS      ,               )
#define S_HASH  OS_SELECT( &kp RA(N3)    ,, &kp PIPE2     ,               )
#define S_PIPE  OS_SELECT( &kp RA(N6)    ,, &kp SA(L)     ,               )
#define S_EXCL  OS_SELECT( &kp FSLH      ,, &kp N8        ,               )
#define S_SEMI             &kp COMMA
#define S_COLON            &kp DOT
#define S_QMARK            &kp LS(M)

// extra                 ( default       ,, macOS         , Linux         )
#define S_COMMA            &kp M
#define S_DOT              &kp LS(COMMA)
#define S_MONEY OS_SELECT( &kp RA(E)     ,, &kp RA(RBKT)  ,               )

/**
 * Non-ASCII Symbols
 */

// œ, æ, ß              ( default              , CP1252              , macOS     , Linux     )
#define  C_OE OS_SELECT ( &digraph    O     E  , CP1252_LOWERCASE_OE , &kp RA(O) ,           ) // œ
#define SC_OE OS_SELECT ( &digraph LS(O) LS(E) , CP1252_UPPERCASE_OE , &kp SA(O) ,           ) // Œ
#define  C_AE OS_SELECT ( &digraph    Q     E  , CP1252_LOWERCASE_AE , &kp RA(Q) , &kp RA(Q) ) // æ
#define SC_AE OS_SELECT ( &digraph LS(Q) LS(E) , CP1252_UPPERCASE_AE , &kp SA(Q) , &kp SA(Q) ) // Æ
#define  C_SZ OS_SELECT ( &digraph    S     S  , CP1252_LOWERCASE_SZ , &kp RA(B) , &kp RA(S) ) // ß

// punctuation            ( default        , CP1252                    , macOS         , Linux         )
#define C_RDQT  OS_SELECT ( &none          , CP1252_RIGHT_DOUBLE_QUOTE ,               ,               ) // ”
#define C_LGQT  OS_SELECT ( &kp N3         , CP1252_LEFT_GUILLEMET     , &kp RA(N7)    ,               ) // «
#define C_RGQT  OS_SELECT ( &kp N3         , CP1252_RIGHT_GUILLEMET    , &kp SA(N7)    ,               ) // »
#define C_APOS  OS_SELECT ( &kp N4         , CP1252_RIGHT_SINGLE_QUOTE , &kp N4        ,               ) // ’
#define C_NDASH OS_SELECT ( &digraph N6 N6 , CP1252_EN_DASH            , &kp SA(EQUAL) ,               ) // –
#define C_MDASH OS_SELECT ( &digraph N6 N6 , CP1252_EM_DASH            , &kp RA(EQUAL) ,               ) // —
#define C_ELLIP OS_SELECT ( &ellipsis      , CP1252_ELLIPSIS           , &kp RA(COMMA) ,               ) // …
#define C_BLLT  OS_SELECT ( S_MINUS        , CP1252_BULLET             , &kp SA(COMMA) ,               ) // •
#define C_MDOT  OS_SELECT ( S_DOT          , CP1252_MIDDLE_DOT         ,               ,               ) // ·
#define C_LCXE  OS_SELECT ( &none          , CP1252_INVERTED_XMARK     , &kp RA(N8)    , &kp SA(N1)    ) // ¡
#define C_KRAMQ OS_SELECT ( &none          , CP1252_INVERTED_QMARK     , &kp SA(M)     , &kp SA(MINUS) ) // ¿
#define C_NBSP  OS_SELECT ( &kp SPACE      , CP1252_NO_BREAK_SPACE     , &kp RA(SPACE) ,               )

// math                   ( default   , CP1252      , macOS         , Linux     )
#define C_EURO  OS_SELECT ( &kp RA(E) ,             , &kp RA(RBKT)  ,           ) // €
#define C_CENT  OS_SELECT ( &kp C     , CP1252_CENT ,               , &kp RA(C) ) // ¢
#define C_MICRO OS_SELECT ( &kp PIPE  ,             , &kp RA(SEMI)  ,           ) // µ
#define C_DEG               &kp UNDER                                             // °

/**
 * Caps-Word
 */

#define CAPS_WORD_SHIFT_LIST \
    Q  W  E  R  T    Y  U  I  O  P \
    A  S  D  F  G    H  J  K  L  SEMI \
    Z  X  C  V  B    N

#ifdef LINUX
  #define CAPS_WORD_CONTINUE_LIST N1 N4 N6 N7 N8 N9 N0 SQT \
    DEAD_CIRCUMFLEX DEAD_DIAERESIS
#else
  #define CAPS_WORD_CONTINUE_LIST N1 N2 N4 N6 N7 N8 N9 N0 SQT \
    DEAD_CIRCUMFLEX DEAD_DIAERESIS DEAD_TILDE DEAD_GRAVE
#endif
