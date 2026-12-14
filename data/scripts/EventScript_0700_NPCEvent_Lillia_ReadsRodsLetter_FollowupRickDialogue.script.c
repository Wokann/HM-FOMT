#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0700_NPCEvent_Lillia_ReadsRodsLetter_FollowupRickDialogue.h"

void EventScript_0700_NPCEvent_Lillia_ReadsRodsLetter_FollowupRickDialogue(void)
{
    SetEntityFacing(ENTITY_RICK, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_RICK);
    SetTalkPortrait(TALK_PORTRAIT_RICK_SURPRISED);
    ShowTalkMessage(gText_NPCEvent_Lillia_ReadsRodsLetter_RickWantsRodToReturnHome);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_RICK);
    SetEntityFacing(ENTITY_RICK, FACING_DOWN);
    return;
}
