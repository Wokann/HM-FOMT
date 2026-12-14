#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0068_LoveEvent_Elli_01_BlackHeart_MeetElliAndStu_FollowupElliDialogue.mary.h"

void EventScript_0068_LoveEvent_Elli_01_BlackHeart_MeetElliAndStu_FollowupElliDialogue(void)
{
    if (VarGet(VAR_ELLI_BLACK_HEART_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
    }
    SetEntityFacing(ENTITY_ELLI, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ELLI_SURPRISED);
    SetTalkNameplateCharacter(ENTITY_ELLI);
    ShowTalkHeartIndicator(ENTITY_ELLI);
    ShowTalkMessage(gText_LoveEvent_Elli_01_BlackHeart_MeetElliAndStu_FollowupElliDialogue);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_ELLI, FACING_DOWN);
    MarkNpcSpokenTo(ENTITY_ELLI);
}
