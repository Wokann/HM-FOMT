#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0030_LoveEvent_Karen_04_YellowHeart_TasteHomeCooking_FollowupJeffDialogue.h"

void EventScript_0030_LoveEvent_Karen_04_YellowHeart_TasteHomeCooking_FollowupJeffDialogue(void)
{
    if (VarGet(VAR_KAREN_YELLOW_HEART_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
    }
    SetEntityFacing(ENTITY_JEFF, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_JEFF_HURT);
    SetTalkNameplateCharacter(ENTITY_JEFF);
    ShowTalkMessage(gText_LoveEvent_Karen_04_YellowHeart_TasteHomeCooking_FollowupJeffDialogue);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_JEFF, FACING_UP);
    MarkNpcSpokenTo(ENTITY_JEFF);
}
