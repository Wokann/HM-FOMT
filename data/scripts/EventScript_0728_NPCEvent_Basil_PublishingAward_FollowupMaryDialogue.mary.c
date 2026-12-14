#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0728_NPCEvent_Basil_PublishingAward_FollowupMaryDialogue.mary.h"

void EventScript_0728_NPCEvent_Basil_PublishingAward_FollowupMaryDialogue(void)
{
    SetEntityFacing(ENTITY_MARY, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
    SetTalkNameplateCharacter(ENTITY_MARY);
    ShowTalkMessage(gText_NPCEvent_Basil_PublishingAward_MaryResolvesToImproveHerNovel);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_MARY);
    SetEntityFacing(ENTITY_MARY, FACING_UP);
    return;
}
