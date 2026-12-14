#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1067_FestivalEvent_NewYearsDayFestivalDialogue_Zack.mary.h"

void EventScript_1067_FestivalEvent_NewYearsDayFestivalDialogue_Zack(void)
{
    if (HasMetNpc(ENTITY_ZACK) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_ZACK);
    }
    SetEntityFacing(ENTITY_ZACK, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ZACK_HAPPY);
    SetTalkNameplateCharacter(ENTITY_ZACK);
    ShowTalkMessage(gText_FestivalEvent_NewYearsDayFestivalDialogue_Zack);
    ClearTalkPortrait();
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_ZACK) == FALSE)
    {
        AddNpcFriendship(ENTITY_ZACK, 5);
    }
    MarkNpcSpokenTo(ENTITY_ZACK);
    SetEntityFacing(ENTITY_ZACK, FACING_LEFT);
}
