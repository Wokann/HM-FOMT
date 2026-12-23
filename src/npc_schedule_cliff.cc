#include "constants/calendar.h"
#include "constants/entities.h"
#include "constants/maps.h"
#include "npc_schedule_cliff.hh"
#include "game_state.hh"

extern "C" u32 SelectCliffSchedule(GameStateSaveImage const * context)
{
    GameStateSaveImage const & save = *context;
    if (save.event_state.ann_and_cliff_rival_wedding_routing_state)
        return 0;

    GameDayDate date(save.clock.calendar);
    u8 year = date.year;
    u8 season = date.season;
    u8 day = date.day;
    u8 weekday = date.weekday;
    if (save.event_state.cliff_leaves_mineral_town_event_state == 2
        || (!save.event_state.told_cliff_about_grape_harvest_job
            && (year > 1 || (year == 1 && season == SEASON_WINTER && day > DAY_28))))
        return 0;
    if (save.event_state.cliff_collapse_followup_event_state == 1)
        return 5;
    if (static_cast<u8>(IsNpcScheduleDateListed(season, day)))
        return 4;
    if (year == 1 && season == SEASON_FALL && day == DAY_15
        && save.event_state.told_cliff_about_grape_harvest_job)
        return 2;
    if (static_cast<u32>(save.event_state.told_cliff_about_grape_harvest_job) == 1
        && save.event_state.cliff_permanent_winery_job_event_state == 2) {
        if (weekday == DAY_OF_WEEK_SATURDAY)
            return 3;
        return 2;
    }
    return 1;
}


// Recovered schedule data at US ROM 0x080F2AF8 (JP 0x080F2354).
// The two regional payloads differ only in relocated function/data pointers.

#include "generated/npcs/cliff.inc"
