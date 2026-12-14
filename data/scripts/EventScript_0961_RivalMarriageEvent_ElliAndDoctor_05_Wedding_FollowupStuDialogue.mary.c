#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0961_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupStuDialogue.mary.h"

void EventScript_0961_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupStuDialogue(void)
{
    if (HasMetNpc(ENTITY_STU) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_STU);
    }
    if (WasNpcSpokenToJustNow(ENTITY_STU) == FALSE)
    {
        SetEntityFacing(ENTITY_STU, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_STU_NORMAL);
        SetTalkNameplateCharacter(ENTITY_STU);
        ShowTalkMessage(gText_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupStuDialogue_StuPraisesEllisWeddingAppearance);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_STU, FACING_LEFT);
        MarkNpcSpokenTo(ENTITY_STU);
    }
    else
    {
        SetEntityFacing(ENTITY_STU, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_STU_HAPPY);
        SetTalkNameplateCharacter(ENTITY_STU);
        ShowTalkMessage(gText_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupStuDialogue_StuExpectsDoctorToBeSurprisedByEllisCooking);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_STU, FACING_LEFT);
        MarkNpcSpokenTo(ENTITY_STU);
    }
}
