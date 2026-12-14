#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0754_NPCEvent_JeffAndSasha_StoreCreditLesson_FollowupJeffDialogue.h"

void EventScript_0754_NPCEvent_JeffAndSasha_StoreCreditLesson_FollowupJeffDialogue(void)
{
    if (VarGet(VAR_JEFF_AND_SASHA_STORE_CREDIT_LESSON_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
        SetEntityFacing(ENTITY_JEFF, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_JEFF_NORMAL);
        SetTalkNameplateCharacter(ENTITY_JEFF);
        ShowTalkMessage(gText_NPCEvent_JeffAndSasha_StoreCreditLesson_Jeff_Followup_JeffFeelsMoreConfident);
        CloseTalkWindow();
        MarkNpcSpokenTo(ENTITY_JEFF);
        SetEntityFacing(ENTITY_JEFF, FACING_LEFT);
    }
}
