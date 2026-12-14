#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_1282_FestivalEvent_SheepFestival_PostJudgingDialogue_Thomas.h"

void EventScript_1282_FestivalEvent_SheepFestival_PostJudgingDialogue_Thomas(void)
{
    if (HasMetNpc(ENTITY_THOMAS) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_THOMAS);
    }
    SetEntityFacing(ENTITY_THOMAS, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_SHEEP_FESTIVAL_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_THOMAS_HAPPY);
        SetTalkNameplateCharacter(ENTITY_THOMAS);
        ShowTalkMessage(gText_FestivalEvent_SheepFestival_PostJudgingDialogue_Thomas_AllTheSheepAreAlwaysSo);
    }
    else
    {
        if (VarGet(VAR_SHEEP_FESTIVAL_RESULT) == FESTIVAL_CONTEST_RESULT_WON)
        {
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_THOMAS_HAPPY);
            SetTalkNameplateCharacter(ENTITY_THOMAS);
            ShowTalkMessage(gText_FestivalEvent_SheepFestival_PostJudgingDialogue_Thomas_CongratulationsOnWinningYourEffortsPaid);
        }
        else
        {
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_THOMAS_NORMAL);
            SetTalkNameplateCharacter(ENTITY_THOMAS);
            ShowTalkMessage(gText_FestivalEvent_SheepFestival_PostJudgingDialogue_Thomas_ItsTooBadAboutThisYear);
        }
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_THOMAS) == FALSE)
    {
        AddNpcFriendship(ENTITY_THOMAS, 5);
    }
    MarkNpcSpokenTo(ENTITY_THOMAS);
    SetEntityFacing(ENTITY_THOMAS, FACING_RIGHT);
}
