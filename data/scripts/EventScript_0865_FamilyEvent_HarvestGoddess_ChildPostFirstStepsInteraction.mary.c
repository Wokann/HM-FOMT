#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0865_FamilyEvent_HarvestGoddess_ChildPostFirstStepsInteraction.mary.h"

void EventScript_0865_FamilyEvent_HarvestGoddess_ChildPostFirstStepsInteraction(void)
{
    SetEntityFacing(ENTITY_CHILD, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_CHILD);
    SetTalkPortrait(TALK_PORTRAIT_BABY_HAPPY);
    ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_ChildPostFirstStepsInteraction_Response);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_CHILD);
    SetEntityFacing(ENTITY_CHILD, FACING_DOWN);
}
