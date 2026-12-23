#include "constants/calendar.h"
#include "constants/characters.h"
#include "constants/entities.h"
#include "constants/maps.h"
#include "constants/weather.h"
#include "npc_schedule_ann.hh"
#include "game_state.hh"

extern "C" u32 SelectAnnSchedule(GameStateSaveImage const * context)
{
    GameStateSaveImage const & save = *context;
    if (save.event_state.ann_and_cliff_rival_wedding_routing_state)
        return 0;

    GameDayDate date(save.clock.calendar);
    u8 season = date.season;
    u8 day = date.day;
    u32 spouse = save.npcs.GetSpouseCharacterId();
    if (season == SEASON_FALL && day == DAY_05 && spouse != ENTITY_ANN)
        return 5;
    if (spouse == ENTITY_ANN) {
        if (season == SEASON_FALL) {
            if (day == DAY_09)
                return 16;
            if (day == DAY_13)
                return 17;
        }
        if (save.event_state.ann_spouse_collapse_event_state == 1)
            return 18;
        u8 family_state = save.npcs.spouse_continues_family_work;
        bool has_child = save.npcs.GetChild() != nullptr;
        if (static_cast<u8>(IsNpcScheduleDateListed(season, day))
            || save.clock.weather_today == WEATHER_TYPHOON
            || save.clock.weather_today == WEATHER_SNOWSTORM) {
            if (has_child) {
                if (family_state != 0)
                    return 13;
                return 12;
            }
            if (family_state != 0)
                return 15;
            return 14;
        }
        if (has_child) {
            if (family_state != 0)
                return 9;
            return 8;
        }
        if (family_state != 0)
            return 11;
        return 10;
    }
    if (save.npcs.ann.GetRivalEventCount() > 4) {
        if (static_cast<u8>(IsNpcScheduleDateListed(season, day)))
            return 6;
        if (save.clock.weather_today == WEATHER_SUNNY)
            return 3;
        return 4;
    }
    MarriageCandidate const * ann = save.npcs.GetMarriageCandidate(ENTITY_ANN);
    if (season == SEASON_WINTER && day == DAY_14 && spouse == 0
        && ann != nullptr && ann->GetLove() >= LOVE_HEART_PURPLE_MIN
        && save.event_state.winter_thanksgiving_ann_visit_event_state != 2)
        return 7;
    if (static_cast<u8>(IsNpcScheduleDateListed(season, day)))
        return 6;
    if (save.clock.weather_today == WEATHER_SUNNY)
        return 1;
    else
        return 2;
}


#include "generated/npcs/ann.inc"
