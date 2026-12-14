#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1125_FestivalEvent_CookingFestival_PostJudgingDialogue_Manna.mary.h"

void EventScript_1125_FestivalEvent_CookingFestival_PostJudgingDialogue_Manna(void)
{
    if (HasMetNpc(ENTITY_MANNA) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_MANNA);
    }
    SetEntityFacing(ENTITY_MANNA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_MANNA_NORMAL);
    SetTalkNameplateCharacter(ENTITY_MANNA);
    ShowSlowTalkMessage(gText_FestivalEvent_CookingFestival_PostJudgingDialogue_Manna);
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_MANNA) == FALSE)
    {
        AddNpcFriendship(ENTITY_MANNA, 5);
    }
    SetEntityFacing(ENTITY_MANNA, FACING_LEFT);
    MarkNpcSpokenTo(ENTITY_MANNA);
}
