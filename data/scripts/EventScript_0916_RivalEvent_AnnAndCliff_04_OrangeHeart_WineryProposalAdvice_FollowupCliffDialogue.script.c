#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0916_RivalEvent_AnnAndCliff_04_OrangeHeart_WineryProposalAdvice_FollowupCliffDialogue.h"

void EventScript_0916_RivalEvent_AnnAndCliff_04_OrangeHeart_WineryProposalAdvice_FollowupCliffDialogue(void)
{
    SetEntityFacing(ENTITY_CLIFF, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_CLIFF_AFRAID);
    SetTalkNameplateCharacter(ENTITY_CLIFF);
    ShowTalkMessage(gText_RivalEvent_AnnAndCliff_04_OrangeHeart_WineryProposalAdvice_FollowupCliffDialogue_CliffThinksAboutAnn);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_CLIFF, FACING_DOWN);
    MarkNpcSpokenTo(ENTITY_CLIFF);
}
