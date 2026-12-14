#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0884_RivalMarriageEvent_RickAndKaren_05_Wedding_FollowupSashaDialogue.mary.h"

void EventScript_0884_RivalMarriageEvent_RickAndKaren_05_Wedding_FollowupSashaDialogue(void)
{
    if (HasMetNpc(ENTITY_SASHA) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_SASHA);
    }
    if (WasNpcSpokenToJustNow(ENTITY_SASHA) == FALSE)
    {
        SetEntityFacing(ENTITY_SASHA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        TalkOpen();
        SetTalkPortrait(TALK_PORTRAIT_SASHA_NORMAL);
        SetTalkNameplateCharacter(ENTITY_SASHA);
        TalkMessage(gText_RivalMarriageEvent_RickAndKaren_05_Wedding_FollowupSashaDialogue_SashaSaysJeffHasCriedSinceWedding);
        TalkClose();
        SetEntityFacing(ENTITY_SASHA, FACING_LEFT);
        MarkNpcSpokenTo(ENTITY_SASHA);
    }
    else
    {
        SetEntityFacing(ENTITY_SASHA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        TalkOpen();
        SetTalkPortrait(TALK_PORTRAIT_SASHA_HAPPY);
        SetTalkNameplateCharacter(ENTITY_SASHA);
        TalkMessage(gText_RivalMarriageEvent_RickAndKaren_05_Wedding_FollowupSashaDialogue_SashaRecallsJeffCryingOverChildhoodMarriagePromise);
        TalkClose();
        SetEntityFacing(ENTITY_SASHA, FACING_LEFT);
        MarkNpcSpokenTo(ENTITY_SASHA);
    }
}
