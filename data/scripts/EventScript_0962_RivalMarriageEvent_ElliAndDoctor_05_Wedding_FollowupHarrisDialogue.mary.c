#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0962_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupHarrisDialogue.mary.h"

void EventScript_0962_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupHarrisDialogue(void)
{
    if (HasMetNpc(ENTITY_HARRIS) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_HARRIS);
    }
    if (WasNpcSpokenToJustNow(ENTITY_HARRIS) == FALSE)
    {
        SetEntityFacing(ENTITY_HARRIS, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_HARRIS_NORMAL);
        SetTalkNameplateCharacter(ENTITY_HARRIS);
        ShowTalkMessage(gText_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupHarrisDialogue_HarrisSaysHeAndDoctorAreSameAgeAndChildhoodFriends);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_HARRIS, FACING_RIGHT);
        MarkNpcSpokenTo(ENTITY_HARRIS);
    }
    else
    {
        SetEntityFacing(ENTITY_HARRIS, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_HARRIS_HAPPY);
        SetTalkNameplateCharacter(ENTITY_HARRIS);
        ShowTalkMessage(gText_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupHarrisDialogue_HarrisRecallsTheirSharedDreamToHelpMineralTown);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_HARRIS, FACING_RIGHT);
        MarkNpcSpokenTo(ENTITY_HARRIS);
    }
}
