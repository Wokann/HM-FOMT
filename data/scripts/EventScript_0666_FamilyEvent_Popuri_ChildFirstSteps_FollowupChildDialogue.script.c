#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0666_FamilyEvent_Popuri_ChildFirstSteps_FollowupChildDialogue.h"

void EventScript_0666_FamilyEvent_Popuri_ChildFirstSteps_FollowupChildDialogue(void)
{
    SetEntityFacing(ENTITY_CHILD, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_CHILD);
    SetTalkPortrait(TALK_PORTRAIT_CHILD_HAPPY);
    ShowTalkMessage(gText_FamilyEvent_Popuri_ChildFirstSteps_FollowupChildDialogue_ChildCallsPlayerDaDa);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_CHILD);
    SetEntityFacing(ENTITY_CHILD, FACING_RIGHT);
}
