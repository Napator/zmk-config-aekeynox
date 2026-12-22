// By default, use non-alpha keys on outer columns
#ifndef USE_ALPHA_ON_OUTER_KEYS
  #define LTOP  TAB
  #define LHOME ESCAPE
  #define RTOP  BACKSPACE
  #define RHOME ENTER

// Use the 6th column on the right, move the 7th column to the left.
#else
  #define LTOP  RBKT
  #define LHOME BSLH
  #define RTOP  LBKT
  #define RHOME SQT
#endif
