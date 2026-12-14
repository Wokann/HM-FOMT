#pragma implementation "new_game_name_input.hh"
#include "new_game_name_input.hh"

#ifdef LOCALIZED_BUILD
// Input rows and the empty slots must use the cartridge's character map.
#include FOMT_BASE_TEXT_INCLUDE(name_keyboard.h)
#endif
