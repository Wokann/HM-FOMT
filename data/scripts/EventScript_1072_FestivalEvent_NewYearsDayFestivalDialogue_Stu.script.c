#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_1072_FestivalEvent_NewYearsDayFestivalDialogue_Stu.h"

void EventScript_1072_FestivalEvent_NewYearsDayFestivalDialogue_Stu(void)
{
    if (HasMetNpc(ENTITY_STU) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_STU);
    }
    SetEntityFacing(ENTITY_STU, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_STU_NORMAL);
    SetTalkNameplateCharacter(ENTITY_STU);
    ShowTalkMessage(gText_FestivalEvent_NewYearsDayFestivalDialogue_Stu);
    ClearTalkPortrait();
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_STU) == FALSE)
    {
        AddNpcFriendship(ENTITY_STU, 5);
    }
    MarkNpcSpokenTo(ENTITY_STU);
    SetEntityFacing(ENTITY_STU, FACING_RIGHT);
}
