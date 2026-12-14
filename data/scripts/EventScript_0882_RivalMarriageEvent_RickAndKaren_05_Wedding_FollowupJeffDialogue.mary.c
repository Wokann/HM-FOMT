#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0882_RivalMarriageEvent_RickAndKaren_05_Wedding_FollowupJeffDialogue.mary.h"

void EventScript_0882_RivalMarriageEvent_RickAndKaren_05_Wedding_FollowupJeffDialogue(void)
{
    if (HasMetNpc(ENTITY_JEFF) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_JEFF);
    }
    if (WasNpcSpokenToJustNow(ENTITY_JEFF) == FALSE)
    {
        SetEntityFacing(ENTITY_JEFF, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_JEFF_AFRAID);
        SetTalkNameplateCharacter(ENTITY_JEFF);
        ShowTalkMessage(gText_RivalMarriageEvent_RickAndKaren_05_Wedding_FollowupJeffDialogue_JeffCriesOverKarensMarriage);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_JEFF, FACING_LEFT);
        MarkNpcSpokenTo(ENTITY_JEFF);
    }
    else
    {
        SetEntityFacing(ENTITY_JEFF, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_JEFF_NORMAL);
        SetTalkNameplateCharacter(ENTITY_JEFF);
        ShowTalkMessage(gText_RivalMarriageEvent_RickAndKaren_05_Wedding_FollowupJeffDialogue_JeffPraisesKarenAtWedding);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_JEFF, FACING_LEFT);
        MarkNpcSpokenTo(ENTITY_JEFF);
    }
}
