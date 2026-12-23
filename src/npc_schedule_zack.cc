#include "constants/entities.h"
#include "constants/maps.h"
#include "npc_schedule_zack.hh"
#include "game_state.hh"

extern "C" u32 SelectZackSchedule(GameStateSaveImage const * context)
{
    GameStateSaveImage const & save = *context;
    GameDayDate date(save.clock.calendar);
    if ((u8)IsNpcScheduleDateListed(date.season, date.day))
        return 2;
    return 1;
}

// Recovered schedule data at US ROM 0x080F2DC0 (JP 0x080F261C).
// The two regional payloads differ only in relocated function/data pointers.

#include "generated/npcs/zack.inc"
