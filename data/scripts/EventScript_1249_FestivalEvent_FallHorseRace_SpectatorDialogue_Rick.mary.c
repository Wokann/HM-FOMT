#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1249_FestivalEvent_FallHorseRace_SpectatorDialogue_Rick.mary.h"

void EventScript_1249_FestivalEvent_FallHorseRace_SpectatorDialogue_Rick(void)
{
    if (HasMetNpc(ENTITY_RICK) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_RICK);
    }
    SetEntityFacing(ENTITY_RICK, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_FALL_FESTIVAL_HORSE_RACE_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        TalkOpen();
        SetTalkPortrait(TALK_PORTRAIT_RICK_HAPPY);
        SetTalkNameplateCharacter(ENTITY_RICK);
        TalkMessage(gText_FestivalEvent_FallHorseRace_SpectatorDialogue_Rick_TheseRacesNeverFailToGet);
    }
    else
    {
        TalkOpen();
        SetTalkPortrait(TALK_PORTRAIT_RICK_NORMAL);
        SetTalkNameplateCharacter(ENTITY_RICK);
        TalkMessage(gText_FestivalEvent_FallHorseRace_SpectatorDialogue_Rick_GoodLuckIllBeRootingFor);
    }
    TalkClose();
    if (WasNpcSpokenToToday(ENTITY_RICK) == FALSE)
    {
        AddNpcFriendship(ENTITY_RICK, 5);
    }
    MarkNpcSpokenTo(ENTITY_RICK);
    SetEntityFacing(ENTITY_RICK, FACING_LEFT);
}
