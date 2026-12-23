#include "constants/calendar.h"
#include "constants/entities.h"
#include "constants/maps.h"
#include "constants/weather.h"
#include "npc_schedule_child.hh"
#include "game_state.hh"

extern "C" u32 SelectChildSchedule(GameStateSaveImage const * context)
{
    GameStateSaveImage const & save = *context;
    NpcCollection const & characters = save.npcs;
    Child const * child = characters.GetChild();
    if (child != nullptr) {
        if (child->GetAgeDays() <= 59) {
            u32 spouse = characters.GetSpouseCharacterId();
            if (spouse == ENTITY_HARVEST_GODDESS)
                return 3;

            GameDayDate date(save.clock.calendar);
            u8 season = date.season;
            u8 day = date.day;
            u8 weekday = date.weekday;
            if (season == SEASON_FALL && day == DAY_13)
                return 5;
            if (static_cast<u8>(IsNpcScheduleDateListed(season, day))
                || save.clock.weather_today == WEATHER_TYPHOON
                || save.clock.weather_today == WEATHER_SNOWSTORM)
                return 2;

            u8 family_state = save.npcs.spouse_continues_family_work;
            switch (spouse) {
            case ENTITY_MARY:
                if (weekday == DAY_OF_WEEK_MONDAY)
                    return 2;
                break;
            case ENTITY_POPURI:
                if (family_state == 0 || weekday == DAY_OF_WEEK_SUNDAY)
                    return 2;
                break;
            case ENTITY_KAREN:
                if (family_state == 0 || weekday == DAY_OF_WEEK_TUESDAY
                    || weekday == DAY_OF_WEEK_SUNDAY)
                    return 2;
                break;
            case ENTITY_ELLI:
                if (weekday == DAY_OF_WEEK_WEDNESDAY)
                    return 2;
                break;
            case ENTITY_ANN:
                if (family_state == 0)
                    return 2;
                break;
            case ENTITY_HARVEST_GODDESS:
                break;
            }
            return 1;
        }
        return 4;
    }
    return 0;
}

// Recovered schedule data at US ROM 0x080F29C0 (JP 0x080F221C).
// The two regional payloads differ only in relocated function/data pointers.

#include "generated/npcs/child.inc"
