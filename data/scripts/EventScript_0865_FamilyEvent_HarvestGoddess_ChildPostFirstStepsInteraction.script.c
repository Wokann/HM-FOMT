#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0865_FamilyEvent_HarvestGoddess_ChildPostFirstStepsInteraction.h"

void EventScript_0865_FamilyEvent_HarvestGoddess_ChildPostFirstStepsInteraction(void)
{
    SetEntityFacing(ENTITY_CHILD, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_CHILD);
    SetTalkPortrait(TALK_PORTRAIT_CHILD_HAPPY);
    ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_ChildPostFirstStepsInteraction_Response);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_CHILD);
    SetEntityFacing(ENTITY_CHILD, FACING_DOWN);
}
