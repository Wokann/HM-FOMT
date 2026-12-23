#include "constants/calendar.h"
#include "constants/entities.h"
#include "constants/maps.h"
#include "constants/weather.h"
#include "npc_schedule_doctor.hh"
#include "game_state.hh"

extern "C" u32 SelectDoctorSchedule(GameStateSaveImage const * context)
{
    GameStateSaveImage const & save = *context;
    if (save.event_state.elli_and_doctor_rival_wedding_routing_state)
        return 0;
    GameDayDate date(save.clock.calendar);
    u8 season = date.season;
    u8 day = date.day;
    u8 weekday = date.weekday;
    if (IsNpcScheduleDateListed(season, day))
        return 4;
    if (weekday == DAY_OF_WEEK_WEDNESDAY) {
        if (save.clock.weather_today == WEATHER_SUNNY)
            return 2;
        return 3;
    }
    return 1;
}

#include "generated/npcs/doctor.inc"
