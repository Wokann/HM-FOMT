#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0722_NPCEvent_Manna_FlattersJeff_FollowupJeffDialogue.mary.h"

void EventScript_0722_NPCEvent_Manna_FlattersJeff_FollowupJeffDialogue(void)
{
    SetEntityFacing(ENTITY_JEFF, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_JEFF);
    SetTalkPortrait(TALK_PORTRAIT_JEFF_HAPPY);
    ShowTalkMessage(gText_NPCEvent_Manna_FlattersJeff_JeffAdmiresMannasFlattery);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_JEFF);
    SetEntityFacing(ENTITY_JEFF, FACING_DOWN);
    return;
}
