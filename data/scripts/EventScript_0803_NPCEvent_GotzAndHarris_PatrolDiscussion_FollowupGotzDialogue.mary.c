#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0803_NPCEvent_GotzAndHarris_PatrolDiscussion_FollowupGotzDialogue.mary.h"

void EventScript_0803_NPCEvent_GotzAndHarris_PatrolDiscussion_FollowupGotzDialogue(void)
{
    SetEntityFacing(ENTITY_GOTZ, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    TalkOpen();
    SetTalkNameplateCharacter(ENTITY_GOTZ);
    if (WasNpcSpokenToJustNow(ENTITY_GOTZ) == FALSE)
    {
        SetTalkPortrait(TALK_PORTRAIT_GOTZ_NORMAL);
        TalkMessage(gText_NPCEvent_GotzAndHarris_PatrolDiscussion_FollowupGotzDialogue_GotzWarnsPlayerToBeCarefulOnMountain);
    }
    else
    {
        SetTalkPortrait(TALK_PORTRAIT_GOTZ_AFRAID);
        TalkMessage(gText_NPCEvent_GotzAndHarris_PatrolDiscussion_FollowupGotzDialogue_GotzFallsSilentRememberingFamily);
    }
    TalkClose();
    MarkNpcSpokenTo(ENTITY_GOTZ);
    SetEntityFacing(ENTITY_GOTZ, FACING_LEFT);
    return;
}
