#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0807_NPCEvent_Zack_GivesFishingRod_FollowupZackDialogue.mary.h"

void EventScript_0807_NPCEvent_Zack_GivesFishingRod_FollowupZackDialogue(void)
{
    if (HasMetNpc(ENTITY_ZACK) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_ZACK);
    }
    if (VarGet(VAR_ZACK_GIVES_FISHING_ROD_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
        SetEntityFacing(ENTITY_ZACK, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_ZACK_HAPPY);
        SetTalkNameplateCharacter(ENTITY_ZACK);
        ShowTalkMessage(gText_NPCEvent_Zack_GivesFishingRod_FollowupZackDialogue_ZackEncouragesPlayerToCatchFish);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_ZACK, FACING_LEFT);
        MarkNpcSpokenTo(ENTITY_ZACK);
    }
}
