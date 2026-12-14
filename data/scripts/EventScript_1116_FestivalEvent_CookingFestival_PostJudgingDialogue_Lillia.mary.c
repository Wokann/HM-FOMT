#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1116_FestivalEvent_CookingFestival_PostJudgingDialogue_Lillia.mary.h"

void EventScript_1116_FestivalEvent_CookingFestival_PostJudgingDialogue_Lillia(void)
{
    if (HasMetNpc(ENTITY_LILLIA) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_LILLIA);
    }
    SetEntityFacing(ENTITY_LILLIA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    TalkOpen();
    SetTalkPortrait(TALK_PORTRAIT_LILLIA_HAPPY);
    SetTalkNameplateCharacter(ENTITY_LILLIA);
    TalkMessage(gText_FestivalEvent_CookingFestival_PostJudgingDialogue_Lillia);
    TalkClose();
    if (WasNpcSpokenToToday(ENTITY_LILLIA) == FALSE)
    {
        AddNpcFriendship(ENTITY_LILLIA, 5);
    }
    SetEntityFacing(ENTITY_LILLIA, FACING_LEFT);
    MarkNpcSpokenTo(ENTITY_LILLIA);
}
