#include "constants/calendar.h"
#include "constants/entities.h"
#include "constants/maps.h"
#include "npc_schedule_won.hh"
#include "game_state.hh"
#include <algorithm>

extern "C" u32 SelectWonSchedule(GameStateSaveImage const * context)
{
    GameStateSaveImage const & save = *context;
    GameDayDate date(save.clock.calendar);
    u8 season = date.season;
    u8 day = date.day;
    if (IsNpcScheduleDateListed(season, day))
        return 2;
    if (std::min<u32>(200, save.clock.calendar.GetYear()) > 1)
        return 1;
    if (season != SEASON_SPRING)
        return 1;
    if (day > DAY_02)
        return 1;
    return 0;
}

#include "generated/npcs/won.inc"
