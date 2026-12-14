#include "new_game_birthday_input.hh"

char const gText_NewGameBirthdayInput_Confirmation[] =
    "これでいい？";

char const gText_NewGameBirthdayInput_Yes[] =
    "はい";

char const gText_NewGameBirthdayInput_No[] =
    "いいえ";

u16 const gNewGameBirthdayInputGlyphs[] = {
#ifdef UNIFY_REGIONS
    // The date owns its suffix even when the caption changes.
    "０１２３４５６７８９春夏秋冬誕生日の月日＿",
#else
    "０１２３４５６７８９春夏秋冬誕生日の月＿　",
#endif
};
