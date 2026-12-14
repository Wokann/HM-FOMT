#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0938_RivalMarriageEvent_MaryAndGray_05_Wedding_FollowupBasilDialogue.h"

void EventScript_0938_RivalMarriageEvent_MaryAndGray_05_Wedding_FollowupBasilDialogue(void)
{
    if (HasMetNpc(ENTITY_BASIL) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_BASIL);
    }
    if (WasNpcSpokenToJustNow(ENTITY_BASIL) == FALSE)
    {
        SetEntityFacing(ENTITY_BASIL, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_BASIL_NORMAL);
        SetTalkNameplateCharacter(ENTITY_BASIL);
        ShowTalkMessage(gText_RivalMarriageEvent_MaryAndGray_05_Wedding_FollowupBasilDialogue_BasilRealizesMaryHasReachedMarriageAge);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_BASIL, FACING_LEFT);
        MarkNpcSpokenTo(ENTITY_BASIL);
    }
    else
    {
        SetEntityFacing(ENTITY_BASIL, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_BASIL_HAPPY);
        SetTalkNameplateCharacter(ENTITY_BASIL);
        ShowTalkMessage(gText_RivalMarriageEvent_MaryAndGray_05_Wedding_FollowupBasilDialogue_BasilAcceptsMarysMarriageAsNaturalLifeExperience);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_BASIL, FACING_LEFT);
        MarkNpcSpokenTo(ENTITY_BASIL);
    }
}
