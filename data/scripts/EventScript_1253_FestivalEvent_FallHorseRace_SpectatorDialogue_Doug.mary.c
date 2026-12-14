#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1253_FestivalEvent_FallHorseRace_SpectatorDialogue_Doug.mary.h"

void EventScript_1253_FestivalEvent_FallHorseRace_SpectatorDialogue_Doug(void)
{
    if (HasMetNpc(ENTITY_DOUG) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_DOUG);
    }
    SetEntityFacing(ENTITY_DOUG, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_FALL_FESTIVAL_HORSE_RACE_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_DOUG_HAPPY);
        SetTalkNameplateCharacter(ENTITY_DOUG);
        ShowTalkMessage(gText_FestivalEvent_FallHorseRace_SpectatorDialogue_Doug_IGetSoExcitedAboutThe);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_DOUG_HAPPY);
        SetTalkNameplateCharacter(ENTITY_DOUG);
        ShowTalkMessage(gText_FestivalEvent_FallHorseRace_SpectatorDialogue_Doug_IfYoureGoingToRaceYou);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_DOUG) == FALSE)
    {
        AddNpcFriendship(ENTITY_DOUG, 5);
    }
    MarkNpcSpokenTo(ENTITY_DOUG);
    SetEntityFacing(ENTITY_DOUG, FACING_LEFT);
}
