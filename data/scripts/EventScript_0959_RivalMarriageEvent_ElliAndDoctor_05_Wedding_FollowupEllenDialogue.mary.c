#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0959_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupEllenDialogue.mary.h"

void EventScript_0959_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupEllenDialogue(void)
{
    if (HasMetNpc(ENTITY_ELLEN) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_ELLEN);
    }
    if (WasNpcSpokenToJustNow(ENTITY_ELLEN) == FALSE)
    {
        SetEntityFacing(ENTITY_ELLEN, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_ELLEN_NORMAL);
        SetTalkNameplateCharacter(ENTITY_ELLEN);
        ShowTalkMessage(gText_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupEllenDialogue_EllenPraisesElliAndUrgesHerToPrioritizeHerNewFamily);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_ELLEN, FACING_DOWN);
        MarkNpcSpokenTo(ENTITY_ELLEN);
    }
    else
    {
        SetEntityFacing(ENTITY_ELLEN, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_ELLEN_HAPPY);
        SetTalkNameplateCharacter(ENTITY_ELLEN);
        ShowTalkMessage(gText_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupEllenDialogue_EllenWantsToLiveToSeeStuMarry);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_ELLEN, FACING_DOWN);
        MarkNpcSpokenTo(ENTITY_ELLEN);
    }
}
