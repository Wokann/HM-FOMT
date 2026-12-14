#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0782_NPCEvent_Cliff_CollapsesInSnow_CliffPhoto_FollowupCliffDialogue.mary.h"

void EventScript_0782_NPCEvent_Cliff_CollapsesInSnow_CliffPhoto_FollowupCliffDialogue(void)
{
    SetEntityAnimation(ENTITY_CLIFF, ANIMATION_CLIFF_HOSPITAL_BED_REACT);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_CLIFF_COLLAPSED);
    SetTalkNameplateCharacter(ENTITY_CLIFF);
    ShowTalkMessage(gText_NPCEvent_Cliff_CollapsesInSnow_CliffPhoto_Followup_CliffAsksWherePlayerFoundPhoto);
    SetTalkPortrait(TALK_PORTRAIT_CLIFF_NORMAL);
    ShowTalkMessage(gText_NPCEvent_Cliff_CollapsesInSnow_CliffPhoto_Followup_CliffLearnsAnnAndDougSawPhoto);
    SetTalkPortrait(TALK_PORTRAIT_CLIFF_AFRAID);
    ShowTalkMessage(gText_NPCEvent_Cliff_CollapsesInSnow_CliffPhoto_Followup_CliffExplainsLeavingHometownAfterFamilySeparated);
    SetTalkPortrait(TALK_PORTRAIT_CLIFF_NORMAL);
    ShowTalkMessage(gText_NPCEvent_Cliff_CollapsesInSnow_CliffPhoto_Followup_CliffApologizesForPersonalStory);
    CloseTalkWindow();
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_SHAKE_HEAD_NO);
    WaitFrames(60);
    SetEntityAnimation(ENTITY_CLIFF, ANIMATION_CLIFF_HOSPITAL_BED_IDLE);
    VarSet(VAR_CLIFF_COLLAPSE_FOLLOWUP_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
    AddNpcFriendship(ENTITY_CLIFF, 20);
    MarkNpcSpokenTo(ENTITY_CLIFF);
}
