#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0765_NPCEvent_WonAndKaren_FirstMeetingAtZacksHouse_FollowupZackDialogue.h"

void EventScript_0765_NPCEvent_WonAndKaren_FirstMeetingAtZacksHouse_FollowupZackDialogue(void)
{
    if (VarGet(VAR_WON_AND_KAREN_FIRST_MEETING_AT_ZACKS_HOUSE_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
        SetEntityFacing(ENTITY_ZACK, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_ZACK_AFRAID);
        SetTalkNameplateCharacter(ENTITY_ZACK);
        ShowTalkMessage(gText_NPCEvent_WonAndKaren_FirstMeetingAtZacksHouse_Zack_Followup_ZackLamentsMissingFreeOffer);
        CloseTalkWindow();
        MarkNpcSpokenTo(ENTITY_ZACK);
        SetEntityFacing(ENTITY_ZACK, FACING_DOWN);
    }
}
