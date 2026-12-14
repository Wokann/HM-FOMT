#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0665_FamilyEvent_Popuri_ChildFirstSteps_FollowupPopuriDialogue.mary.h"

void EventScript_0665_FamilyEvent_Popuri_ChildFirstSteps_FollowupPopuriDialogue(void)
{
    SetEntityFacing(ENTITY_POPURI, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_POPURI);
    SetTalkPortrait(TALK_PORTRAIT_POPURI_NORMAL);
    ShowTalkHeartIndicator(ENTITY_POPURI);
    ShowTalkMessage(gText_FamilyEvent_Popuri_ChildFirstSteps_FollowupPopuriDialogue_PopuriPlansFamilyPicnic);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_POPURI);
    SetEntityFacing(ENTITY_POPURI, FACING_LEFT);
}
