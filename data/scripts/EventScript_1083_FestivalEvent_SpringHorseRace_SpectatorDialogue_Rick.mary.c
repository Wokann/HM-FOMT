#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1083_FestivalEvent_SpringHorseRace_SpectatorDialogue_Rick.mary.h"

void EventScript_1083_FestivalEvent_SpringHorseRace_SpectatorDialogue_Rick(void)
{
    if (HasMetNpc(ENTITY_RICK) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_RICK);
    }
    SetEntityFacing(ENTITY_RICK, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_FESTIVAL_HORSE_RACE_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_RICK_HAPPY);
        SetTalkNameplateCharacter(ENTITY_RICK);
        ShowTalkMessage(gText_FestivalEvent_SpringHorseRace_SpectatorDialogue_Rick_IAlwaysGetSoExcitedAbout);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_RICK_NORMAL);
        SetTalkNameplateCharacter(ENTITY_RICK);
        ShowTalkMessage(gText_FestivalEvent_SpringHorseRace_SpectatorDialogue_Rick_IllBeRootingForYou);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_RICK) == FALSE)
    {
        AddNpcFriendship(ENTITY_RICK, 5);
    }
    MarkNpcSpokenTo(ENTITY_RICK);
    SetEntityFacing(ENTITY_RICK, FACING_LEFT);
}
