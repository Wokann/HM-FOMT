#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0730_NPCEvent_Basil_PublishingAward_FollowupGrayDialogue.mary.h"

void EventScript_0730_NPCEvent_Basil_PublishingAward_FollowupGrayDialogue(void)
{
    SetEntityFacing(ENTITY_GRAY, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_GRAY);
    SetTalkPortrait(TALK_PORTRAIT_GRAY_HAPPY);
    ShowTalkMessage(gText_NPCEvent_Basil_PublishingAward_FollowupGrayDialogue_GrayPraisesBasilsTalent);
    SetTalkPortrait(TALK_PORTRAIT_GRAY_BLUSHING);
    ShowTalkMessage(gText_NPCEvent_Basil_PublishingAward_FollowupGrayDialogue_GrayExpressesFamilyPride);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_GRAY);
    SetEntityFacing(ENTITY_GRAY, FACING_UP);
    return;
}
