extern char const gText_NewGameNameEntry_NameLabel[] ALIGN(4) =
    "Name  ";

#if defined(REGION_JP)
extern char const gText_NewGameNameEntry_Page1Buttons[] ALIGN(4) =
    "Katakana  Zeichen   Ende";

extern char const gText_NewGameNameEntry_Page2Buttons[] ALIGN(4) =
    "Zeichen   Hiragana  Ende";

extern char const gText_NewGameNameEntry_Page3Buttons[] ALIGN(4) =
    "Hiragana  Katakana  Ende";
#else
extern char const gText_NewGameNameEntry_Page1Buttons[] ALIGN(4) =
    "          "
    "          "
    "Ende";

#ifdef UNIFY_REGIONS
extern char const gText_NewGameNameEntry_Page2Buttons[] ALIGN(4) =
    "          "
    "          "
    "Ende";

extern char const gText_NewGameNameEntry_Page3Buttons[] ALIGN(4) =
    "          "
    "          "
    "Ende";
#endif
#endif

extern char const gText_NewGameNameEntry_Confirm[] ALIGN(4) =
    "Ist dieser Name richtig?";

extern char const gText_NewGameNameEntry_Yes[] ALIGN(4) =
    "Ja";

extern char const gText_NewGameNameEntry_No[] ALIGN(4) =
    "Nein";
