#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0672_FamilyEvent_Elli_ChildFirstSteps_FollowupElliDialogue.mary.h"

void EventScript_0672_FamilyEvent_Elli_ChildFirstSteps_FollowupElliDialogue(void)
{
    SetEntityFacing(ENTITY_ELLI, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_ELLI);
    SetTalkPortrait(TALK_PORTRAIT_ELLI_NORMAL);
    ShowTalkHeartIndicator(ENTITY_ELLI);
    ShowTalkMessage(gText_FamilyEvent_Elli_ChildFirstSteps_FollowupElliDialogue_ElliCallsChildATreasure);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_ELLI);
    SetEntityFacing(ENTITY_ELLI, FACING_LEFT);
}
