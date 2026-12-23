#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_1168_FestivalEvent_CowFestival_PreJudgingDialogue_Doctor.h"

void EventScript_1168_FestivalEvent_CowFestival_PreJudgingDialogue_Doctor(void)
{
    if (HasMetNpc(ENTITY_DOCTOR) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_DOCTOR);
    }
    SetEntityFacing(ENTITY_DOCTOR, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_COW_FESTIVAL_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_DOCTOR_NORMAL);
        SetTalkNameplateCharacter(ENTITY_DOCTOR);
        ShowTalkMessage(gText_FestivalEvent_CowFestival_PreJudgingDialogue_Doctor_DoctorRecommendsDailyMilk);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_DOCTOR_NORMAL);
        SetTalkNameplateCharacter(ENTITY_DOCTOR);
        ShowTalkMessage(gText_FestivalEvent_CowFestival_PreJudgingDialogue_Doctor_DoctorAsksCowContestConfidence);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_DOCTOR) == FALSE)
    {
        AddNpcFriendship(ENTITY_DOCTOR, 5);
    }
    MarkNpcSpokenTo(ENTITY_DOCTOR);
    SetEntityFacing(ENTITY_DOCTOR, FACING_DOWN);
}
