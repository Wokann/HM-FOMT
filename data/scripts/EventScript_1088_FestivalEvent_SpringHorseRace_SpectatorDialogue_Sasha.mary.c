#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1088_FestivalEvent_SpringHorseRace_SpectatorDialogue_Sasha.mary.h"

void EventScript_1088_FestivalEvent_SpringHorseRace_SpectatorDialogue_Sasha(void)
{
    if (HasMetNpc(ENTITY_SASHA) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_SASHA);
    }
    SetEntityFacing(ENTITY_SASHA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_FESTIVAL_HORSE_RACE_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_SASHA_HAPPY);
        SetTalkNameplateCharacter(ENTITY_SASHA);
        ShowTalkMessage(gText_FestivalEvent_SpringHorseRace_SpectatorDialogue_Sasha_WhatGreatWeatherForAHorse);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_SASHA_HAPPY);
        SetTalkNameplateCharacter(ENTITY_SASHA);
        ShowTalkMessage(gText_FestivalEvent_SpringHorseRace_SpectatorDialogue_Sasha_GoodLuck);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_SASHA) == FALSE)
    {
        AddNpcFriendship(ENTITY_SASHA, 5);
    }
    MarkNpcSpokenTo(ENTITY_SASHA);
    SetEntityFacing(ENTITY_SASHA, FACING_LEFT);
}
