#include "constants/calendar.h"
#include "constants/characters.h"
#include "constants/entities.h"
#include "constants/maps.h"
#include "constants/weather.h"
#include "npc_schedule_popuri.hh"
#include "game_state.hh"

extern "C" u32 SelectPopuriSchedule(GameStateSaveImage const * context)
{
    GameStateSaveImage const & save = *context;
    if (save.event_state.popuri_and_kai_rival_wedding_routing_state)
        return 0;

    GameDayDate date(save.clock.calendar);
    u8 season = date.season;
    u8 day = date.day;
    u8 weekday = date.weekday;
    u32 spouse = save.npcs.GetSpouseCharacterId();
    if (spouse == ENTITY_POPURI) {
        if (season == SEASON_FALL && day == DAY_13)
            return 22;
        if (save.event_state.popuri_spouse_collapse_event_state == 1)
            return 23;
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
        if (family_state != 0 && weekday == DAY_OF_WEEK_SUNDAY) {
            if (has_child)
                return 8;
            return 11;
        }
        if (has_child) {
            if (family_state != 0)
                return 7;
            return 6;
        }
        if (family_state != 0)
            return 10;
        return 9;
    }

    if (save.npcs.popuri.GetRivalEventCount() > 4) {
        if (season != SEASON_SUMMER)
            return 0;
        if (static_cast<u8>(IsNpcScheduleDateListed(SEASON_SUMMER, day)))
            return 19;
        if (save.clock.weather_today == WEATHER_SUNNY)
            return 20;
        return 21;
    }
    if (season == SEASON_FALL && day == DAY_30
        && save.event_state.pumpkin_festival_popuri_treat_visit_state != 2)
        return 17;
    MarriageCandidate const * popuri = save.npcs.GetMarriageCandidate(ENTITY_POPURI);
    if (season == SEASON_WINTER && day == DAY_14 && spouse == 0
        && popuri != nullptr && popuri->GetLove() >= LOVE_HEART_PURPLE_MIN
        && save.event_state.winter_thanksgiving_popuri_visit_event_state != 2)
        return 18;
    if (static_cast<u8>(IsNpcScheduleDateListed(season, day)))
        return 16;
    if (save.event_state.popuri_blue_heart_event_choice)
        return 0;
    if (weekday == DAY_OF_WEEK_SUNDAY) {
        if (save.clock.weather_today == WEATHER_SUNNY) {
            if (season == SEASON_SUMMER)
                return 5;
            return 3;
        }
        return 4;
    }
    if (save.clock.weather_today == WEATHER_SUNNY)
        return 1;
    else
        return 2;
}

// Recovered schedule data at US ROM 0x080F1FC0 (JP 0x080F181C).
// The two regional payloads differ only in relocated function/data pointers.

#include "generated/npcs/popuri.inc"
