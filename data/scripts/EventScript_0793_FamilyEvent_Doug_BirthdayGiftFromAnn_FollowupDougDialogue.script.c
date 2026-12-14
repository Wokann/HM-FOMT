#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0793_FamilyEvent_Doug_BirthdayGiftFromAnn_FollowupDougDialogue.h"

void EventScript_0793_FamilyEvent_Doug_BirthdayGiftFromAnn_FollowupDougDialogue(void)
{
    SetEntityFacing(ENTITY_DOUG, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_DOUG_HAPPY);
    SetTalkNameplateCharacter(ENTITY_DOUG);
    ShowTalkMessage(gText_FamilyEvent_Doug_BirthdayGiftFromAnn_Followup_DougPraisesAnnAndResolvesToWorkForHer);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_DOUG);
    SetEntityFacing(ENTITY_DOUG, FACING_DOWN);
    return;
}
