#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0900_RivalMarriageEvent_PopuriAndKai_05_Wedding_FollowupRickDialogue.mary.h"

void EventScript_0900_RivalMarriageEvent_PopuriAndKai_05_Wedding_FollowupRickDialogue(void)
{
    if (HasMetNpc(ENTITY_RICK) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_RICK);
    }
    if (WasNpcSpokenToJustNow(ENTITY_RICK) == FALSE)
    {
        SetEntityFacing(ENTITY_RICK, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_RICK_AFRAID);
        SetTalkNameplateCharacter(ENTITY_RICK);
        ShowTalkMessage(gText_RivalMarriageEvent_PopuriAndKai_05_Wedding_FollowupRickDialogue_RickAdmitsUncertaintyAboutMarriage);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_RICK, FACING_LEFT);
        MarkNpcSpokenTo(ENTITY_RICK);
    }
    else
    {
        SetEntityFacing(ENTITY_RICK, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_RICK_AFRAID);
        SetTalkNameplateCharacter(ENTITY_RICK);
        ShowTalkMessage(gText_RivalMarriageEvent_PopuriAndKai_05_Wedding_FollowupRickDialogue_RickAcceptsMarriageIfPopuriIsHappy);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_RICK, FACING_LEFT);
        MarkNpcSpokenTo(ENTITY_RICK);
    }
}
