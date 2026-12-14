#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0766_NPCEvent_WonAndKaren_FirstMeetingAtZacksHouse_FollowupWonDialogue.mary.h"

void EventScript_0766_NPCEvent_WonAndKaren_FirstMeetingAtZacksHouse_FollowupWonDialogue(void)
{
    if (VarGet(VAR_WON_AND_KAREN_FIRST_MEETING_AT_ZACKS_HOUSE_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
        SetEntityFacing(ENTITY_WON, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_WON_NORMAL);
        SetTalkNameplateCharacter(ENTITY_WON);
        ShowTalkMessage(gText_NPCEvent_WonAndKaren_FirstMeetingAtZacksHouse_Won_Followup_WonRemindsPlayerWaresAreNotFree);
        CloseTalkWindow();
        MarkNpcSpokenTo(ENTITY_WON);
        SetEntityFacing(ENTITY_WON, FACING_LEFT);
    }
}
