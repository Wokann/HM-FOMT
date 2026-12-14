#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0070_LoveEvent_Elli_02_PurpleHeart_MedicineMixup_FollowupDoctorDialogue.h"

void EventScript_0070_LoveEvent_Elli_02_PurpleHeart_MedicineMixup_FollowupDoctorDialogue(void)
{
    if (VarGet(VAR_ELLI_PURPLE_HEART_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
    }
    SetEntityFacing(ENTITY_DOCTOR, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_DOCTOR_NORMAL);
    SetTalkNameplateCharacter(ENTITY_DOCTOR);
    ShowTalkMessage(gText_LoveEvent_Elli_02_PurpleHeart_MedicineMixup_FollowupDoctorDialogue);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_DOCTOR, FACING_DOWN);
    MarkNpcSpokenTo(ENTITY_DOCTOR);
}
