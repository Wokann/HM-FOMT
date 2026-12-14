#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0669_FamilyEvent_Ann_ChildFirstSteps_FollowupAnnDialogue.mary.h"

void EventScript_0669_FamilyEvent_Ann_ChildFirstSteps_FollowupAnnDialogue(void)
{
    SetEntityFacing(ENTITY_ANN, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_ANN);
    SetTalkPortrait(TALK_PORTRAIT_ANN_NORMAL);
    ShowTalkHeartIndicator(ENTITY_ANN);
    ShowTalkMessage(gText_FamilyEvent_Ann_ChildFirstSteps_FollowupAnnDialogue_AnnPlansFamilyMountainHike);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_ANN);
    SetEntityFacing(ENTITY_ANN, FACING_LEFT);
}
