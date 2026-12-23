#include "constants/calendar.h"
#include "constants/characters.h"
#include "constants/entities.h"
#include "constants/maps.h"
#include "constants/weather.h"
#include "npc_schedule_elli.hh"
#include "game_state.hh"

extern "C" u32 SelectElliSchedule(GameStateSaveImage const * save)
{
    if (save->event_state.elli_and_doctor_rival_wedding_routing_state)
        return 0;

    GameDayDate date(save->clock.calendar);
    u8 season = date.season;
    u8 day = date.day;
    u8 weekday = date.weekday;
    NpcCollection const & characters = save->npcs;
    u32 spouse = characters.GetSpouseCharacterId();
    if (spouse == ENTITY_ELLI) {
        if (season == SEASON_FALL) {
            if (day == DAY_09)
                return 14;
            if (day == DAY_13)
                return 15;
        }
        if (save->event_state.elli_spouse_collapse_event_state == 1)
            return 16;
        bool has_child = save->npcs.GetChild() != nullptr;
        if (static_cast<u8>(IsNpcScheduleDateListed(season, day))
            || save->clock.weather_today == WEATHER_TYPHOON
            || save->clock.weather_today == WEATHER_SNOWSTORM) {
            if (has_child)
                return 12;
            return 13;
        }
        if (weekday == DAY_OF_WEEK_WEDNESDAY) {
            if (has_child)
                return 9;
            return 11;
        }
        if (has_child)
            return 8;
        return 10;
    }
    if (save->npcs.elli.GetRivalEventCount() > 4) {
        if (static_cast<u8>(IsNpcScheduleDateListed(season, day)))
            return 7;
        if (weekday == DAY_OF_WEEK_WEDNESDAY)
            return 4;
        return 3;
    }
    MarriageCandidate const * elli = characters.GetMarriageCandidate(ENTITY_ELLI);
    if (season == SEASON_WINTER && day == DAY_14 && spouse == 0
        && elli != nullptr && elli->GetLove() >= LOVE_HEART_PURPLE_MIN
        && save->event_state.winter_thanksgiving_elli_visit_event_state != 2)
        return 6;
    if (static_cast<u8>(IsNpcScheduleDateListed(season, day)))
        return 5;
    if (weekday == DAY_OF_WEEK_WEDNESDAY)
        return 2;
    return 1;
}

#include "generated/npcs/elli.inc"
