#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0958_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupDoctorDialogue.h"

void EventScript_0958_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupDoctorDialogue(void)
{
    if (HasMetNpc(ENTITY_DOCTOR) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_DOCTOR);
    }
    if (WasNpcSpokenToJustNow(ENTITY_DOCTOR) == FALSE)
    {
        SetEntityFacing(ENTITY_DOCTOR, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_DOCTOR_WEDDING);
        SetTalkNameplateCharacter(ENTITY_DOCTOR);
        ShowTalkMessage(gText_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupDoctorDialogue_DoctorInvitesPlayerToCelebrateMarriage);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_DOCTOR, FACING_DOWN);
        MarkNpcSpokenTo(ENTITY_DOCTOR);
    }
    else
    {
        SetEntityFacing(ENTITY_DOCTOR, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_DOCTOR_WEDDING);
        SetTalkNameplateCharacter(ENTITY_DOCTOR);
        ShowTalkMessage(gText_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupDoctorDialogue_DoctorSaysClinicWillNotChange);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_DOCTOR, FACING_DOWN);
        MarkNpcSpokenTo(ENTITY_DOCTOR);
    }
}
