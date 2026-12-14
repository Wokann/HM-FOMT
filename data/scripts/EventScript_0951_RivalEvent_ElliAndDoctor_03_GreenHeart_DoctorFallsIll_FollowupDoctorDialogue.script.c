#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0951_RivalEvent_ElliAndDoctor_03_GreenHeart_DoctorFallsIll_FollowupDoctorDialogue.h"

void EventScript_0951_RivalEvent_ElliAndDoctor_03_GreenHeart_DoctorFallsIll_FollowupDoctorDialogue(void)
{
    SetEntityFacing(ENTITY_DOCTOR, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_DOCTOR_NORMAL);
    SetTalkNameplateCharacter(ENTITY_DOCTOR);
    ShowTalkMessage(gText_RivalEvent_ElliAndDoctor_03_GreenHeart_DoctorFallsIll_FollowupDoctorDialogue_DoctorAdmitsHeHasACold);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_DOCTOR, FACING_LEFT);
    MarkNpcSpokenTo(ENTITY_DOCTOR);
}
