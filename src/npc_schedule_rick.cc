#include "constants/entities.h"
#include "constants/maps.h"
#include "npc_schedule_rick.hh"
#include "game_state.hh"

extern "C" u32 SelectRickSchedule(GameStateSaveImage const * context)
{
    GameStateSaveImage const & save = *context;
    u8 season;
    u8 day;
    u8 weekday;
    if (save.event_state.rick_and_karen_rival_wedding_routing_state
        || save.event_state.popuri_and_kai_rival_wedding_routing_state)
        return 0;

    GameDayDate date(save.clock.calendar);

    season = date.season;
    day = date.day;
    weekday = date.weekday;

    if (IsNpcScheduleDateListed(season, day) << 0x18)
        return 4;

    if (save.clock.weather_today == 0)
    {
        if (weekday == 2)
            return 3;

        return 1;
    }

    return 2;
}

#include "generated/npcs/rick.inc"
