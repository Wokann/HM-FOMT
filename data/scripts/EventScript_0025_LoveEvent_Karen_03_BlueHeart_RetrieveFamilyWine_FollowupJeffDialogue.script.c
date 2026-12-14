#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0025_LoveEvent_Karen_03_BlueHeart_RetrieveFamilyWine_FollowupJeffDialogue.h"

void EventScript_0025_LoveEvent_Karen_03_BlueHeart_RetrieveFamilyWine_FollowupJeffDialogue(void)
{
    if (VarGet(VAR_KAREN_BLUE_HEART_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
    }
    SetEntityFacing(ENTITY_JEFF, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_JEFF_NORMAL);
    SetTalkNameplateCharacter(ENTITY_JEFF);
    ShowTalkMessage(gText_LoveEvent_Karen_03_BlueHeart_RetrieveFamilyWine_FollowupJeffDialogue);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_JEFF, FACING_DOWN);
    MarkNpcSpokenTo(ENTITY_JEFF);
}
