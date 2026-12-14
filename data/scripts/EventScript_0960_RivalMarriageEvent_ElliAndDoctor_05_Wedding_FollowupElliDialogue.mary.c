#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0960_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupElliDialogue.mary.h"

void EventScript_0960_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupElliDialogue(void)
{
    if (HasMetNpc(ENTITY_ELLI) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_ELLI);
    }
    if (WasNpcSpokenToJustNow(ENTITY_ELLI) == FALSE)
    {
        SetEntityFacing(ENTITY_ELLI, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        TalkOpen();
        SetTalkPortrait(TALK_PORTRAIT_ELLI_WEDDING);
        SetTalkNameplateCharacter(ENTITY_ELLI);
        TalkMessage(gText_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupElliDialogue_ElliIsHappyHerFeelingsForDoctorAreMutual);
        TalkClose();
        SetEntityFacing(ENTITY_ELLI, FACING_DOWN);
        MarkNpcSpokenTo(ENTITY_ELLI);
    }
    else
    {
        SetEntityFacing(ENTITY_ELLI, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        TalkOpen();
        SetTalkPortrait(TALK_PORTRAIT_ELLI_WEDDING);
        SetTalkNameplateCharacter(ENTITY_ELLI);
        TalkMessage(gText_RivalMarriageEvent_ElliAndDoctor_05_Wedding_FollowupElliDialogue_ElliPlansToStudyAndCureEllensLegs);
        TalkClose();
        SetEntityFacing(ENTITY_ELLI, FACING_DOWN);
        MarkNpcSpokenTo(ENTITY_ELLI);
    }
}
