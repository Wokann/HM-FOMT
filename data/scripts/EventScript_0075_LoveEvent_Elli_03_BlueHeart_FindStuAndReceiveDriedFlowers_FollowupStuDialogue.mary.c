#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0075_LoveEvent_Elli_03_BlueHeart_FindStuAndReceiveDriedFlowers_FollowupStuDialogue.mary.h"

void EventScript_0075_LoveEvent_Elli_03_BlueHeart_FindStuAndReceiveDriedFlowers_FollowupStuDialogue(void)
{
    if (VarGet(VAR_ELLI_BLUE_HEART_EVENT_CHOICE) == ELLI_BLUE_HEART_RESPONSE_REFUSE_TO_SEARCH)
    {
        SetEntityFacing(ENTITY_STU, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_STU_AFRAID);
        SetTalkNameplateCharacter(ENTITY_STU);
        ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_RefusalResponse_FollowupStuSilent);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_STU, FACING_UP);
        MarkNpcSpokenTo(ENTITY_STU);
    }
    else
    {
        SetEntityFacing(ENTITY_STU, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_STU_ANGRY);
        SetTalkNameplateCharacter(ENTITY_STU);
        ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_HelpResponse_FollowupStuDreadsDinner);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_STU, FACING_UP);
        MarkNpcSpokenTo(ENTITY_STU);
    }
}
