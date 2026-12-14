#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0748_NPCEvent_Ellen_GrandfathersHiddenLetterDiscovery_FollowupStuDialogue.h"

void EventScript_0748_NPCEvent_Ellen_GrandfathersHiddenLetterDiscovery_FollowupStuDialogue(void)
{
    if (VarGet(VAR_ELLEN_GRANDFATHERS_HIDDEN_LETTER_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
        SetEntityFacing(ENTITY_STU, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_STU_AFRAID);
        SetTalkNameplateCharacter(ENTITY_STU);
        ShowTalkMessage(gText_NPCEvent_Ellen_GrandfathersHiddenLetterDiscovery_FollowupStuDialogue_StuMissesGrandfather);
        CloseTalkWindow();
        MarkNpcSpokenTo(ENTITY_STU);
        SetEntityFacing(ENTITY_STU, FACING_LEFT);
    }
}
