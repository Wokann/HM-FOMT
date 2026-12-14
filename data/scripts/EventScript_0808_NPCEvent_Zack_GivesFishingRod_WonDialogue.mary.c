#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0808_NPCEvent_Zack_GivesFishingRod_WonDialogue.mary.h"

void EventScript_0808_NPCEvent_Zack_GivesFishingRod_WonDialogue(void)
{
    if (HasMetNpc(ENTITY_WON) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_WON);
    }
    if (VarGet(VAR_ZACK_GIVES_FISHING_ROD_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
        SetEntityFacing(ENTITY_WON, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_WON_NORMAL);
        SetTalkNameplateCharacter(ENTITY_WON);
        ShowTalkMessage(gText_NPCEvent_Zack_GivesFishingRod_WonDialogue_WonComplimentsFishingRod);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_WON, FACING_LEFT);
        MarkNpcSpokenTo(ENTITY_WON);
    }
}
