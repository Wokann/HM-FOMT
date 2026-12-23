#include "constants/entities.h"
#include "constants/maps.h"
#include "npc_schedule_gray.hh"
#include "game_state.hh"
#include "marriage_candidate.hh"
extern "C" u32 SelectGraySchedule(GameStateSaveImage const * context)
{
    GameStateSaveImage const & save = *context;
    u8 season;
    u8 day;
    u8 weekday;
    u32 count;

    if (save.event_state.mary_and_gray_rival_wedding_routing_state)
        return 0;
    GameDayDate date(save.clock.calendar);
    season = date.season;
    day = date.day;
    weekday = date.weekday;
    count = save.npcs.mary.GetRivalEventCount();
    if (count > 4)
    {
        if ((u8)IsNpcScheduleDateListed(season, day))
            return 9;
        if (weekday == 4)
        {
            if (save.clock.weather_today == 0)
                return 6;
            else
                return 7;
        }
        return 5;
    }
    if ((u8)IsNpcScheduleDateListed(season, day))
        return 8;
    if (count != 0)
    {
        if (weekday == 1)
            return 3;
        if (weekday == 4)
            return 4;
        return 2;
    }
    return 1;
}

#include "generated/npcs/gray.inc"
