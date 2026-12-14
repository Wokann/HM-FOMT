#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0698_NPCEvent_Rick_WorriesAboutLilliasHealth_FollowupLilliaDialogue.mary.h"

void EventScript_0698_NPCEvent_Rick_WorriesAboutLilliasHealth_FollowupLilliaDialogue(void)
{
    SetEntityFacing(ENTITY_LILLIA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_LILLIA);
    SetTalkPortrait(TALK_PORTRAIT_LILLIA_HAPPY);
    ShowTalkMessage(gText_NPCEvent_Rick_WorriesAboutLilliasHealth_LilliaAppreciatesChildrenAndResolvesToStayHealthy);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_LILLIA, FACING_DOWN);
    return;
}
