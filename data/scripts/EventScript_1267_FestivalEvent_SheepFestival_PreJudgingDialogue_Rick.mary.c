#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1267_FestivalEvent_SheepFestival_PreJudgingDialogue_Rick.mary.h"

void EventScript_1267_FestivalEvent_SheepFestival_PreJudgingDialogue_Rick(void)
{
    if (HasMetNpc(ENTITY_RICK) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_RICK);
    }
    SetEntityFacing(ENTITY_RICK, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_SHEEP_FESTIVAL_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_RICK_AFRAID);
        SetTalkNameplateCharacter(ENTITY_RICK);
        ShowTalkMessage(gText_FestivalEvent_SheepFestival_PreJudgingDialogue_Rick_IsItJustMeOrAre);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_RICK_HAPPY);
        SetTalkNameplateCharacter(ENTITY_RICK);
        ShowTalkMessage(gText_FestivalEvent_SheepFestival_PreJudgingDialogue_Rick_AreYouGoingToEnterA);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_RICK) == FALSE)
    {
        AddNpcFriendship(ENTITY_RICK, 5);
    }
    MarkNpcSpokenTo(ENTITY_RICK);
    SetEntityFacing(ENTITY_RICK, FACING_DOWN);
}
