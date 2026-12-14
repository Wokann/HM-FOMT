#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0922_RivalMarriageEvent_AnnAndCliff_05_Wedding_FollowupAnnDialogue.mary.h"

void EventScript_0922_RivalMarriageEvent_AnnAndCliff_05_Wedding_FollowupAnnDialogue(void)
{
    if (HasMetNpc(ENTITY_ANN) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_ANN);
    }
    if (WasNpcSpokenToJustNow(ENTITY_ANN) == FALSE)
    {
        SetEntityFacing(ENTITY_ANN, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_ANN_WEDDING);
        SetTalkNameplateCharacter(ENTITY_ANN);
        ShowTalkMessage(gText_RivalMarriageEvent_AnnAndCliff_05_Wedding_FollowupAnnDialogue_AnnFeelsEmbarrassedInWeddingDress);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_ANN, FACING_DOWN);
        MarkNpcSpokenTo(ENTITY_ANN);
    }
    else
    {
        SetEntityFacing(ENTITY_ANN, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_ANN_WEDDING);
        SetTalkNameplateCharacter(ENTITY_ANN);
        ShowTalkMessage(gText_RivalMarriageEvent_AnnAndCliff_05_Wedding_FollowupAnnDialogue_AnnHopesDougIsHappyForHer);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_ANN, FACING_DOWN);
        MarkNpcSpokenTo(ENTITY_ANN);
    }
}
