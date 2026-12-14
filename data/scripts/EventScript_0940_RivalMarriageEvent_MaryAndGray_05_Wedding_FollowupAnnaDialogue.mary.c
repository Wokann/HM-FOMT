#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0940_RivalMarriageEvent_MaryAndGray_05_Wedding_FollowupAnnaDialogue.mary.h"

void EventScript_0940_RivalMarriageEvent_MaryAndGray_05_Wedding_FollowupAnnaDialogue(void)
{
    if (HasMetNpc(ENTITY_ANNA) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_ANNA);
    }
    if (WasNpcSpokenToJustNow(ENTITY_ANNA) == FALSE)
    {
        SetEntityFacing(ENTITY_ANNA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_ANNA_NORMAL);
        SetTalkNameplateCharacter(ENTITY_ANNA);
        ShowTalkMessage(gText_RivalMarriageEvent_MaryAndGray_05_Wedding_FollowupAnnaDialogue_AnnaHadThoughtMaryUninterestedInRomance);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_ANNA, FACING_LEFT);
        MarkNpcSpokenTo(ENTITY_ANNA);
    }
    else
    {
        SetEntityFacing(ENTITY_ANNA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_ANNA_HAPPY);
        SetTalkNameplateCharacter(ENTITY_ANNA);
        ShowTalkMessage(gText_RivalMarriageEvent_MaryAndGray_05_Wedding_FollowupAnnaDialogue_AnnaIsRelievedMaryFoundRomanticInterest);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_ANNA, FACING_LEFT);
        MarkNpcSpokenTo(ENTITY_ANNA);
    }
}
