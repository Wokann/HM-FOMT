#include "constants/calendar.h"
#include "constants/entities.h"
#include "constants/maps.h"
#include "constants/weather.h"
#include "npc_schedule_gray.hh"
#include "game_state.hh"

extern "C" u32 SelectGraySchedule(GameStateSaveImage const * context)
{
    GameStateSaveImage const & save = *context;
    if (save.event_state.mary_and_gray_rival_wedding_routing_state)
        return 0;
    GameDayDate date(save.clock.calendar);
    u8 season = date.season;
    u8 day = date.day;
    u8 weekday = date.weekday;
    u32 count = save.npcs.mary.GetRivalEventCount();
    if (count > RIVAL_ROMANCE_EVENT_4) {
        if (IsNpcScheduleDateListed(season, day))
            return 9;
        if (weekday == DAY_OF_WEEK_THURSDAY) {
            if (save.clock.weather_today == WEATHER_SUNNY)
                return 6;
            return 7;
        }
        return 5;
    }
    if (IsNpcScheduleDateListed(season, day))
        return 8;
    if (count != 0) {
        if (weekday == DAY_OF_WEEK_MONDAY)
            return 3;
        if (weekday == DAY_OF_WEEK_THURSDAY)
            return 4;
        return 2;
    }
    return 1;
}

#include "generated/npcs/gray.inc"
