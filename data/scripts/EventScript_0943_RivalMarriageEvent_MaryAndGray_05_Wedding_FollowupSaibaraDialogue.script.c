#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0943_RivalMarriageEvent_MaryAndGray_05_Wedding_FollowupSaibaraDialogue.h"

void EventScript_0943_RivalMarriageEvent_MaryAndGray_05_Wedding_FollowupSaibaraDialogue(void)
{
    if (HasMetNpc(ENTITY_SAIBARA) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_SAIBARA);
    }
    if (WasNpcSpokenToJustNow(ENTITY_SAIBARA) == FALSE)
    {
        SetEntityFacing(ENTITY_SAIBARA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_SAIBARA_NORMAL);
        SetTalkNameplateCharacter(ENTITY_SAIBARA);
        ShowTalkMessage(gText_RivalMarriageEvent_MaryAndGray_05_Wedding_FollowupSaibaraDialogue_SaibaraSaysMenOnceNeededIndependenceBeforeMarriage);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_SAIBARA, FACING_RIGHT);
        MarkNpcSpokenTo(ENTITY_SAIBARA);
    }
    else
    {
        SetEntityFacing(ENTITY_SAIBARA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_SAIBARA_HAPPY);
        SetTalkNameplateCharacter(ENTITY_SAIBARA);
        ShowTalkMessage(gText_RivalMarriageEvent_MaryAndGray_05_Wedding_FollowupSaibaraDialogue_SaibaraTrustsMaryToSupportGray);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_SAIBARA, FACING_RIGHT);
        MarkNpcSpokenTo(ENTITY_SAIBARA);
    }
}
