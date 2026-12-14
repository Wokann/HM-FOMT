#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0666_FamilyEvent_Popuri_ChildFirstSteps_FollowupChildDialogue.mary.h"

void EventScript_0666_FamilyEvent_Popuri_ChildFirstSteps_FollowupChildDialogue(void)
{
    SetEntityFacing(ENTITY_CHILD, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_CHILD);
    SetTalkPortrait(TALK_PORTRAIT_BABY_HAPPY);
    ShowTalkMessage(gText_FamilyEvent_Popuri_ChildFirstSteps_FollowupChildDialogue_ChildCallsPlayerDaDa);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_CHILD);
    SetEntityFacing(ENTITY_CHILD, FACING_RIGHT);
}
