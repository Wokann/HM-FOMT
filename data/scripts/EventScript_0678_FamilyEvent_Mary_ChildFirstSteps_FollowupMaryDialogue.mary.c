#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0678_FamilyEvent_Mary_ChildFirstSteps_FollowupMaryDialogue.mary.h"

void EventScript_0678_FamilyEvent_Mary_ChildFirstSteps_FollowupMaryDialogue(void)
{
    SetEntityFacing(ENTITY_MARY, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_MARY);
    SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
    ShowTalkHeartIndicator(ENTITY_MARY);
    ShowTalkMessage(gText_FamilyEvent_Mary_ChildFirstSteps_FollowupMaryDialogue_MaryPlansToTellFamily);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_MARY);
    SetEntityFacing(ENTITY_MARY, FACING_LEFT);
}
