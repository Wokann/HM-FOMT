#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1270_FestivalEvent_SheepFestival_PreJudgingDialogue_Anna.mary.h"

void EventScript_1270_FestivalEvent_SheepFestival_PreJudgingDialogue_Anna(void)
{
    if (HasMetNpc(ENTITY_ANNA) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_ANNA);
    }
    SetEntityFacing(ENTITY_ANNA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_SHEEP_FESTIVAL_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        TalkOpen();
        SetTalkPortrait(TALK_PORTRAIT_ANNA_HAPPY);
        SetTalkNameplateCharacter(ENTITY_ANNA);
        TalkMessage(gText_FestivalEvent_SheepFestival_PreJudgingDialogue_Anna_ILoveSheepTheyreSuchGentle);
    }
    else
    {
        TalkOpen();
        SetTalkPortrait(TALK_PORTRAIT_ANNA_HAPPY);
        SetTalkNameplateCharacter(ENTITY_ANNA);
        TalkMessage(gText_FestivalEvent_SheepFestival_PreJudgingDialogue_Anna_YourSheepAreGoingToCompete);
    }
    TalkClose();
    if (WasNpcSpokenToToday(ENTITY_ANNA) == FALSE)
    {
        AddNpcFriendship(ENTITY_ANNA, 5);
    }
    MarkNpcSpokenTo(ENTITY_ANNA);
    SetEntityFacing(ENTITY_ANNA, FACING_UP);
}
