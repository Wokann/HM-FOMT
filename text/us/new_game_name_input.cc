extern char const gText_NewGameNameEntry_NameLabel[] ALIGN(4) =
    "Name  ";

#if defined(REGION_JP)
extern char const gText_NewGameNameEntry_Page1Buttons[] ALIGN(4) =
    "Katakana  Signs     End";

extern char const gText_NewGameNameEntry_Page2Buttons[] ALIGN(4) =
    "Signs     Hiragana  End";

extern char const gText_NewGameNameEntry_Page3Buttons[] ALIGN(4) =
    "Hiragana  Katakana  End";
#else
extern char const gText_NewGameNameEntry_Page1Buttons[] ALIGN(4) =
    "          "
    "          "
    "End";

extern char const gText_NewGameNameEntry_Page2Buttons[] ALIGN(4) =
    "　　　　　"
    "　　　　　"
    "End";

#ifdef UNIFY_REGIONS
extern char const gText_NewGameNameEntry_Page3Buttons[] ALIGN(4) =
    "　　　　　"
    "　　　　　"
    "End";
#endif
#endif

extern char const gText_NewGameNameEntry_Confirm[] ALIGN(4) =
    "Is this name correct?";

extern char const gText_NewGameNameEntry_Yes[] ALIGN(4) =
    "Yes";

extern char const gText_NewGameNameEntry_No[] ALIGN(4) =
    "No";
