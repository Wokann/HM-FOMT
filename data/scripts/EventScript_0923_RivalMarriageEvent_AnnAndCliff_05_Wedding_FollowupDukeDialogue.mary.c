#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0923_RivalMarriageEvent_AnnAndCliff_05_Wedding_FollowupDukeDialogue.mary.h"

void EventScript_0923_RivalMarriageEvent_AnnAndCliff_05_Wedding_FollowupDukeDialogue(void)
{
    if (HasMetNpc(ENTITY_DUKE) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_DUKE);
    }
    if (WasNpcSpokenToJustNow(ENTITY_DUKE) == FALSE)
    {
        SetEntityFacing(ENTITY_DUKE, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_DUKE_HAPPY);
        SetTalkNameplateCharacter(ENTITY_DUKE);
        ShowTalkMessage(gText_RivalMarriageEvent_AnnAndCliff_05_Wedding_FollowupDukeDialogue_DukeRegardsCliffAsHisOwnSon);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_DUKE, FACING_RIGHT);
        MarkNpcSpokenTo(ENTITY_DUKE);
    }
    else
    {
        SetEntityFacing(ENTITY_DUKE, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_DUKE_HAPPY);
        SetTalkNameplateCharacter(ENTITY_DUKE);
        ShowTalkMessage(gText_RivalMarriageEvent_AnnAndCliff_05_Wedding_FollowupDukeDialogue_DukeApprovesAnnAndRespectsDoug);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_DUKE, FACING_RIGHT);
        MarkNpcSpokenTo(ENTITY_DUKE);
    }
}
