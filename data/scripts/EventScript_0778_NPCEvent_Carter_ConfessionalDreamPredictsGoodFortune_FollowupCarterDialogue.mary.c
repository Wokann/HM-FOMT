#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0778_NPCEvent_Carter_ConfessionalDreamPredictsGoodFortune_FollowupCarterDialogue.mary.h"

void EventScript_0778_NPCEvent_Carter_ConfessionalDreamPredictsGoodFortune_FollowupCarterDialogue(void)
{
    if (VarGet(VAR_CARTER_CONFESSIONAL_DREAM_PREDICTS_GOOD_FORTUNE_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
        SetEntityFacing(ENTITY_CARTER, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_CARTER_NORMAL);
        SetTalkNameplateCharacter(ENTITY_CARTER);
        ShowTalkMessage(gText_NPCEvent_Carter_ConfessionalDreamPredictsGoodFortune_Followup_CarterKeepsWantedItemSecret);
        CloseTalkWindow();
        MarkNpcSpokenTo(ENTITY_CARTER);
        SetEntityFacing(ENTITY_CARTER, FACING_DOWN);
    }
}
