#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0048_LoveEvent_Ann_01_BlackHeart_ReceiveWelcomeMeal_FollowupAnnDialogue.mary.h"

void EventScript_0048_LoveEvent_Ann_01_BlackHeart_ReceiveWelcomeMeal_FollowupAnnDialogue(void)
{
    if (VarGet(VAR_ANN_BLACK_HEART_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
    }
    SetEntityFacing(ENTITY_ANN, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ANN_NORMAL);
    SetTalkNameplateCharacter(ENTITY_ANN);
    ShowTalkHeartIndicator(ENTITY_ANN);
    ShowTalkMessage(gText_LoveEvent_Ann_01_BlackHeart_ReceiveWelcomeMeal_FollowupAnnDialogue);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_ANN, FACING_RIGHT);
    MarkNpcSpokenTo(ENTITY_ANN);
}
