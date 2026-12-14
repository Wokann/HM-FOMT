#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1212_FestivalEvent_MusicFestival_Dialogue_Stu.mary.h"

void EventScript_1212_FestivalEvent_MusicFestival_Dialogue_Stu(void)
{
    if (HasMetNpc(ENTITY_STU) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_STU);
    }
    SetEntityFacing(ENTITY_STU, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_STU_NORMAL);
    SetTalkNameplateCharacter(ENTITY_STU);
    ShowTalkMessage(gText_FestivalEvent_MusicFestival_Dialogue_Stu);
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_STU) == FALSE)
    {
        AddNpcFriendship(ENTITY_STU, 5);
    }
    SetEntityFacing(ENTITY_STU, FACING_UP);
    MarkNpcSpokenTo(ENTITY_STU);
}
