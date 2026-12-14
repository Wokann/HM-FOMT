#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1185_FestivalEvent_CowFestival_PostJudgingDialogue_Stu.mary.h"

void EventScript_1185_FestivalEvent_CowFestival_PostJudgingDialogue_Stu(void)
{
    if (HasMetNpc(ENTITY_STU) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_STU);
    }
    SetEntityFacing(ENTITY_STU, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_COW_FESTIVAL_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        TalkOpen();
        SetTalkPortrait(TALK_PORTRAIT_STU_NORMAL);
        SetTalkNameplateCharacter(ENTITY_STU);
        TalkMessage(gText_FestivalEvent_CowFestival_PostJudgingDialogue_Stu_NoPlayerEntryComment);
    }
    else
    {
        if (VarGet(VAR_COW_FESTIVAL_PLAYER_RESULT) == FESTIVAL_CONTEST_RESULT_WON)
        {
            TalkOpen();
            SetTalkPortrait(TALK_PORTRAIT_STU_HAPPY);
            SetTalkNameplateCharacter(ENTITY_STU);
            TalkMessage(gText_FestivalEvent_CowFestival_PostJudgingDialogue_Stu_CongratulatesPlayerVictory);
        }
        else
        {
            TalkOpen();
            SetTalkPortrait(TALK_PORTRAIT_STU_NORMAL);
            SetTalkNameplateCharacter(ENTITY_STU);
            TalkMessage(gText_FestivalEvent_CowFestival_PostJudgingDialogue_Stu_RespondsToPlayerLoss);
        }
    }
    TalkClose();
    if (WasNpcSpokenToToday(ENTITY_STU) == FALSE)
    {
        AddNpcFriendship(ENTITY_STU, 5);
    }
    MarkNpcSpokenTo(ENTITY_STU);
    SetEntityFacing(ENTITY_STU, FACING_UP);
}
