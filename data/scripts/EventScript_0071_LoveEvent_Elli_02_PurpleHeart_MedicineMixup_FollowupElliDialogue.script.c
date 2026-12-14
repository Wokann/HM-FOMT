#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0071_LoveEvent_Elli_02_PurpleHeart_MedicineMixup_FollowupElliDialogue.h"

void EventScript_0071_LoveEvent_Elli_02_PurpleHeart_MedicineMixup_FollowupElliDialogue(void)
{
    if (VarGet(VAR_ELLI_PURPLE_HEART_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
    }
    SetEntityFacing(ENTITY_ELLI, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ELLI_NORMAL);
    SetTalkNameplateCharacter(ENTITY_ELLI);
    ShowTalkHeartIndicator(ENTITY_ELLI);
    ShowTalkMessage(gText_LoveEvent_Elli_02_PurpleHeart_MedicineMixup_FollowupElliDialogue);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_ELLI, FACING_DOWN);
    MarkNpcSpokenTo(ENTITY_ELLI);
}
