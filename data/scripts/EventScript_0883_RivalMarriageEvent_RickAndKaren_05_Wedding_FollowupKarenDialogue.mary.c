#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0883_RivalMarriageEvent_RickAndKaren_05_Wedding_FollowupKarenDialogue.mary.h"

void EventScript_0883_RivalMarriageEvent_RickAndKaren_05_Wedding_FollowupKarenDialogue(void)
{
    if (HasMetNpc(ENTITY_KAREN) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_KAREN);
    }
    if (WasNpcSpokenToJustNow(ENTITY_KAREN) == FALSE)
    {
        SetEntityFacing(ENTITY_KAREN, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_KAREN_WEDDING);
        SetTalkNameplateCharacter(ENTITY_KAREN);
        ShowTalkMessage(gText_RivalMarriageEvent_RickAndKaren_05_Wedding_FollowupKarenDialogue_KarenFirstPostWeddingConversationAboutRick);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_KAREN, FACING_DOWN);
        MarkNpcSpokenTo(ENTITY_KAREN);
    }
    else
    {
        SetEntityFacing(ENTITY_KAREN, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_KAREN_WEDDING);
        SetTalkNameplateCharacter(ENTITY_KAREN);
        ShowTalkMessage(gText_RivalMarriageEvent_RickAndKaren_05_Wedding_FollowupKarenDialogue_KarenExplainsRickRelaxesWithHer);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_KAREN, FACING_DOWN);
        MarkNpcSpokenTo(ENTITY_KAREN);
    }
}
