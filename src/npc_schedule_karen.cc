#include "constants/calendar.h"
#include "constants/characters.h"
#include "constants/entities.h"
#include "constants/maps.h"
#include "constants/weather.h"
#include "npc_schedule_karen.hh"
#include "game_state.hh"

extern "C" u32 SelectKarenSchedule(GameStateSaveImage const * context)
{
    GameStateSaveImage const & save = *context;
    if (save.event_state.rick_and_karen_rival_wedding_routing_state
        || save.event_state.popuri_and_kai_rival_wedding_routing_state)
        return 0;

    GameDayDate date(save.clock.calendar);
    u8 season = date.season;
    u8 day = date.day;
    u8 weekday = date.weekday;
    NpcCollection const & characters = save.npcs;
    u32 spouse = characters.GetSpouseCharacterId();
    if (spouse == ENTITY_KAREN) {
        if (season == SEASON_FALL) {
            if (day == DAY_09)
                return 21;
            if (day == DAY_13)
                return 22;
        }
        if (save.event_state.karen_spouse_collapse_event_state == 1)
            return 23;
        u8 family_state = save.npcs.spouse_continues_family_work;
        bool has_child = save.npcs.GetChild() != nullptr;
        if (static_cast<u8>(IsNpcScheduleDateListed(season, day))
            || save.clock.weather_today == WEATHER_TYPHOON
            || save.clock.weather_today == WEATHER_SNOWSTORM) {
            if (has_child) {
                if (family_state != 0)
                    return 18;
                return 17;
            }
            if (family_state != 0)
                return 20;
            return 19;
        }
        if (family_state != 0 && (weekday == DAY_OF_WEEK_SUNDAY || weekday == DAY_OF_WEEK_TUESDAY)) {
            if (has_child)
                return 13;
            return 16;
        }
        if (has_child) {
            if (family_state != 0)
                return 12;
            return 11;
        }
        if (family_state != 0)
            return 15;
        return 14;
    }
    if (save.npcs.karen.GetRivalEventCount() > 4) {
        if (static_cast<u8>(IsNpcScheduleDateListed(season, day)))
            return 10;
        if (weekday == DAY_OF_WEEK_SUNDAY)
            return 7;
        return 6;
    }
    MarriageCandidate const * karen = characters.GetMarriageCandidate(ENTITY_KAREN);
    if (season == SEASON_WINTER && day == DAY_14 && spouse == 0
        && karen != nullptr && karen->GetLove() >= LOVE_HEART_PURPLE_MIN
        && save.event_state.winter_thanksgiving_karen_visit_event_state != 2)
        return 9;
    if (static_cast<u8>(IsNpcScheduleDateListed(season, day)))
        return 8;
    if (weekday == DAY_OF_WEEK_SUNDAY)
        return 3;
    if (weekday == DAY_OF_WEEK_TUESDAY) {
        if (save.clock.weather_today == WEATHER_SUNNY)
            return 4;
        return 5;
    }
    if (save.clock.weather_today == WEATHER_SUNNY)
        return 1;
    else
        return 2;
}


// This 24-choice selector follows immediately in ROM. The aggregate keeps
// its table pointers, entries, payloads, and pointed detail records in their
// original physical order while giving every actual pointer a C++ relocation.
#include "generated/npcs/karen.inc"
