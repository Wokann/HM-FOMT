#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1181_FestivalEvent_CowFestival_PostJudgingDialogue_Basil.mary.h"

void EventScript_1181_FestivalEvent_CowFestival_PostJudgingDialogue_Basil(void)
{
    if (HasMetNpc(ENTITY_BASIL) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_BASIL);
    }
    SetEntityFacing(ENTITY_BASIL, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_COW_FESTIVAL_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_BASIL_HAPPY);
        SetTalkNameplateCharacter(ENTITY_BASIL);
        ShowTalkMessage(gText_FestivalEvent_CowFestival_PostJudgingDialogue_Basil_HaHaHaThatCowLicked);
    }
    else
    {
        if (VarGet(VAR_COW_FESTIVAL_PLAYER_RESULT) == FESTIVAL_CONTEST_RESULT_WON)
        {
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_BASIL_HAPPY);
            SetTalkNameplateCharacter(ENTITY_BASIL);
            ShowTalkMessage(gText_FestivalEvent_CowFestival_PostJudgingDialogue_Basil_ItsImpressiveToWinAmongSuch);
        }
        else
        {
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_BASIL_NORMAL);
            SetTalkNameplateCharacter(ENTITY_BASIL);
            ShowTalkMessage(gText_FestivalEvent_CowFestival_PostJudgingDialogue_Basil_DontGetTooUpsetItsThe);
        }
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_BASIL) == FALSE)
    {
        AddNpcFriendship(ENTITY_BASIL, 5);
    }
    MarkNpcSpokenTo(ENTITY_BASIL);
    SetEntityFacing(ENTITY_BASIL, FACING_UP);
}
