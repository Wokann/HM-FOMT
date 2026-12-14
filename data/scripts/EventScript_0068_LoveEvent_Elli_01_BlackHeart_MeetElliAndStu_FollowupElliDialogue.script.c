#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0068_LoveEvent_Elli_01_BlackHeart_MeetElliAndStu_FollowupElliDialogue.h"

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
