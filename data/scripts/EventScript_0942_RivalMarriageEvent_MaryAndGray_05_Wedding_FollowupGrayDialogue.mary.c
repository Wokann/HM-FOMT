#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0942_RivalMarriageEvent_MaryAndGray_05_Wedding_FollowupGrayDialogue.mary.h"

void EventScript_0942_RivalMarriageEvent_MaryAndGray_05_Wedding_FollowupGrayDialogue(void)
{
    if (HasMetNpc(ENTITY_GRAY) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_GRAY);
    }
    if (WasNpcSpokenToJustNow(ENTITY_GRAY) == FALSE)
    {
        SetEntityFacing(ENTITY_GRAY, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_GRAY_WEDDING);
        SetTalkNameplateCharacter(ENTITY_GRAY);
        ShowTalkMessage(gText_RivalMarriageEvent_MaryAndGray_05_Wedding_FollowupGrayDialogue_GrayAnnouncesWeddingToMary);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_GRAY, FACING_DOWN);
        MarkNpcSpokenTo(ENTITY_GRAY);
    }
    else
    {
        SetEntityFacing(ENTITY_GRAY, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_GRAY_WEDDING);
        SetTalkNameplateCharacter(ENTITY_GRAY);
        ShowTalkMessage(gText_RivalMarriageEvent_MaryAndGray_05_Wedding_FollowupGrayDialogue_GrayInvitesPlayerToAttendIfFree);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_GRAY, FACING_DOWN);
        MarkNpcSpokenTo(ENTITY_GRAY);
    }
}
