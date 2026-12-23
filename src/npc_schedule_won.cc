#include "constants/entities.h"
#include "constants/maps.h"
#include "npc_schedule_won.hh"
#include "game_state.hh"
#include <algorithm>

extern "C" u32 SelectWonSchedule(GameStateSaveImage const * context)
{
    GameStateSaveImage const & save = *context;
    u8 season;
    u8 day;

    GameDayDate date(save.clock.calendar);

    season = date.season;
    day = date.day;

    if (IsNpcScheduleDateListed(season, day) << 0x18)
        return 2;

    if (std::min<u32>(200, save.clock.calendar.GetYear()) > 1)
        return 1;

    if (season != 0)
        return 1;

    if (day > 2)
        return 1;

    return 0;
}

#include "generated/npcs/won.inc"
