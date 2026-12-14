#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1102_FestivalEvent_CookingFestival_PreJudgingDialogue_Lillia.mary.h"

void EventScript_1102_FestivalEvent_CookingFestival_PreJudgingDialogue_Lillia(void)
{
    if (HasMetNpc(ENTITY_LILLIA) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_LILLIA);
    }
    SetEntityFacing(ENTITY_LILLIA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_LILLIA_AFRAID);
    SetTalkNameplateCharacter(ENTITY_LILLIA);
    ShowTalkMessage(gText_FestivalEvent_CookingFestival_PreJudgingDialogue_Lillia);
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_LILLIA) == FALSE)
    {
        AddNpcFriendship(ENTITY_LILLIA, 5);
    }
    SetEntityFacing(ENTITY_LILLIA, FACING_LEFT);
    MarkNpcSpokenTo(ENTITY_LILLIA);
}
