#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0715_NPCEvent_GrayAndKai_KaiCooksForGray_FollowupKaiDialogue.h"

void EventScript_0715_NPCEvent_GrayAndKai_KaiCooksForGray_FollowupKaiDialogue(void)
{
    if (VarGet(VAR_GRAY_AND_KAI_FRIENDSHIP_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
        SetEntityFacing(ENTITY_KAI, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_KAI_NORMAL);
        SetTalkNameplateCharacter(ENTITY_KAI);
        ShowTalkMessage(gText_NPCEvent_GrayAndKai_KaiCooksForGray_KaiReflectsOnGraysFirstRestaurantVisit);
        CloseTalkWindow();
        MarkNpcSpokenTo(ENTITY_KAI);
        SetEntityFacing(ENTITY_KAI, FACING_DOWN);
    }
}
