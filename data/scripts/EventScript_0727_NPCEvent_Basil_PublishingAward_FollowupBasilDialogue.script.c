#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0727_NPCEvent_Basil_PublishingAward_FollowupBasilDialogue.h"

void EventScript_0727_NPCEvent_Basil_PublishingAward_FollowupBasilDialogue(void)
{
    SetEntityFacing(ENTITY_BASIL, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_BASIL_HAPPY);
    SetTalkNameplateCharacter(ENTITY_BASIL);
    ShowTalkMessage(gText_NPCEvent_Basil_PublishingAward_BasilCreditsHisFamily);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_BASIL);
    SetEntityFacing(ENTITY_BASIL, FACING_DOWN);
    return;
}
