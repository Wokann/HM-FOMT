#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_1115_FestivalEvent_CookingFestival_PostJudgingDialogue_Rick.h"

void EventScript_1115_FestivalEvent_CookingFestival_PostJudgingDialogue_Rick(void)
{
    if (HasMetNpc(ENTITY_RICK) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_RICK);
    }
    SetEntityFacing(ENTITY_RICK, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_RICK_AFRAID);
    SetTalkNameplateCharacter(ENTITY_RICK);
    ShowTalkMessage(gText_FestivalEvent_CookingFestival_PostJudgingDialogue_Rick);
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_RICK) == FALSE)
    {
        AddNpcFriendship(ENTITY_RICK, 5);
    }
    SetEntityFacing(ENTITY_RICK, FACING_RIGHT);
    MarkNpcSpokenTo(ENTITY_RICK);
}
