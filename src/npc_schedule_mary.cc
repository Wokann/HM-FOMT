#include "constants/calendar.h"
#include "constants/characters.h"
#include "constants/entities.h"
#include "constants/maps.h"
#include "constants/weather.h"
#include "npc_schedule_mary.hh"
#include "game_state.hh"

extern "C" u32 SelectMarySchedule(GameStateSaveImage const * context)
{
    GameStateSaveImage const & save = *context;
    if (save.event_state.mary_and_gray_rival_wedding_routing_state)
        return 0;

    GameDayDate date(save.clock.calendar);
    u8 season = date.season;
    u8 day = date.day;
    u8 weekday = date.weekday;
    NpcCollection const & characters = save.npcs;
    u32 spouse = characters.GetSpouseCharacterId();
    if (spouse == ENTITY_MARY) {
        if (season == SEASON_FALL) {
            if (day == DAY_09)
                return 16;
            if (day == DAY_13)
                return 17;
        }
        if (save.event_state.mary_spouse_collapse_event_state == 1)
            return 18;
        bool has_child = save.npcs.GetChild() != nullptr;
        if (static_cast<u8>(IsNpcScheduleDateListed(season, day))
            || save.clock.weather_today == WEATHER_TYPHOON
            || save.clock.weather_today == WEATHER_SNOWSTORM) {
            if (has_child)
                return 14;
            return 15;
        }
        if (weekday == DAY_OF_WEEK_MONDAY) {
            if (has_child)
                return 11;
            return 13;
        }
        if (has_child)
            return 10;
        return 12;
    }
    if (save.npcs.mary.GetRivalEventCount() > 4) {
        if (static_cast<u8>(IsNpcScheduleDateListed(season, day)))
            return 9;
        if (weekday == DAY_OF_WEEK_THURSDAY) {
            if (save.clock.weather_today == WEATHER_SUNNY)
                return 5;
            return 6;
        }
        return 4;
    }
    MarriageCandidate const * mary = characters.GetMarriageCandidate(ENTITY_MARY);
    if (season == SEASON_WINTER && day == DAY_14 && spouse == 0
        && mary != nullptr && mary->GetLove() >= LOVE_HEART_PURPLE_MIN
        && save.event_state.winter_thanksgiving_mary_visit_event_state != 2)
        return 7;
    if (static_cast<u8>(IsNpcScheduleDateListed(season, day)))
        return 8;
    if (weekday == DAY_OF_WEEK_MONDAY) {
        if (save.clock.weather_today == WEATHER_SUNNY)
            return 2;
        return 3;
    }
    return 1;
}


#include "generated/npcs/mary.inc"
