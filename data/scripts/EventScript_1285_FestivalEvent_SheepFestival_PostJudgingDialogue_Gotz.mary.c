#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1285_FestivalEvent_SheepFestival_PostJudgingDialogue_Gotz.mary.h"

void EventScript_1285_FestivalEvent_SheepFestival_PostJudgingDialogue_Gotz(void)
{
    if (HasMetNpc(ENTITY_GOTZ) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_GOTZ);
    }
    SetEntityFacing(ENTITY_GOTZ, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_SHEEP_FESTIVAL_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_GOTZ_HAPPY);
        SetTalkNameplateCharacter(ENTITY_GOTZ);
        ShowTalkMessage(gText_FestivalEvent_SheepFestival_PostJudgingDialogue_Gotz_IFeltWarmJustLookingAt);
    }
    else
    {
        if (VarGet(VAR_SHEEP_FESTIVAL_RESULT) == FESTIVAL_CONTEST_RESULT_WON)
        {
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_GOTZ_NORMAL);
            SetTalkNameplateCharacter(ENTITY_GOTZ);
            ShowTalkMessage(gText_FestivalEvent_SheepFestival_PostJudgingDialogue_Gotz_DidYouWinWouldYouSave);
        }
        else
        {
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_GOTZ_NORMAL);
            SetTalkNameplateCharacter(ENTITY_GOTZ);
            ShowTalkMessage(gText_FestivalEvent_SheepFestival_PostJudgingDialogue_Gotz_YourSheepLostTryNotTo);
        }
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_GOTZ) == FALSE)
    {
        AddNpcFriendship(ENTITY_GOTZ, 5);
    }
    MarkNpcSpokenTo(ENTITY_GOTZ);
    SetEntityFacing(ENTITY_GOTZ, FACING_DOWN);
}
