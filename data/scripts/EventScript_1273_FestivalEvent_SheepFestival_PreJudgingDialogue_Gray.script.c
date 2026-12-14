#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_1273_FestivalEvent_SheepFestival_PreJudgingDialogue_Gray.h"

void EventScript_1273_FestivalEvent_SheepFestival_PreJudgingDialogue_Gray(void)
{
    if (HasMetNpc(ENTITY_GRAY) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_GRAY);
    }
    SetEntityFacing(ENTITY_GRAY, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_SHEEP_FESTIVAL_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_GRAY_NORMAL);
        SetTalkNameplateCharacter(ENTITY_GRAY);
        ShowTalkMessage(gText_FestivalEvent_SheepFestival_PreJudgingDialogue_Gray_JustLookingAtTheseSheepMakes);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_GRAY_BLUSHING);
        SetTalkNameplateCharacter(ENTITY_GRAY);
        ShowTalkMessage(gText_FestivalEvent_SheepFestival_PreJudgingDialogue_Gray_IBetYourSheepHasA);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_GRAY) == FALSE)
    {
        AddNpcFriendship(ENTITY_GRAY, 5);
    }
    MarkNpcSpokenTo(ENTITY_GRAY);
    SetEntityFacing(ENTITY_GRAY, FACING_UP);
}
