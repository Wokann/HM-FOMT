#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0047_LoveEvent_Ann_01_BlackHeart_ReceiveWelcomeMeal_FollowupDougDialogue.h"

void EventScript_0047_LoveEvent_Ann_01_BlackHeart_ReceiveWelcomeMeal_FollowupDougDialogue(void)
{
    if (VarGet(VAR_ANN_BLACK_HEART_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
    }
    SetEntityFacing(ENTITY_DOUG, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_DOUG_NORMAL);
    SetTalkNameplateCharacter(ENTITY_DOUG);
    ShowTalkMessage(gText_LoveEvent_Ann_01_BlackHeart_ReceiveWelcomeMeal_FollowupDougDialogue);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_DOUG, FACING_LEFT);
    MarkNpcSpokenTo(ENTITY_DOUG);
}
