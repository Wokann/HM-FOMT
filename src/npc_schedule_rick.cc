#include "constants/calendar.h"
#include "constants/entities.h"
#include "constants/maps.h"
#include "constants/weather.h"
#include "npc_schedule_rick.hh"
#include "game_state.hh"

extern "C" u32 SelectRickSchedule(GameStateSaveImage const * context)
{
    GameStateSaveImage const & save = *context;
    if (save.event_state.rick_and_karen_rival_wedding_routing_state
        || save.event_state.popuri_and_kai_rival_wedding_routing_state)
        return 0;
    GameDayDate date(save.clock.calendar);
    u8 season = date.season;
    u8 day = date.day;
    u8 weekday = date.weekday;
    if (IsNpcScheduleDateListed(season, day))
        return 4;
    if (save.clock.weather_today == WEATHER_SUNNY) {
        if (weekday == DAY_OF_WEEK_TUESDAY)
            return 3;
        return 1;
    }
    return 2;
}

#include "generated/npcs/rick.inc"
