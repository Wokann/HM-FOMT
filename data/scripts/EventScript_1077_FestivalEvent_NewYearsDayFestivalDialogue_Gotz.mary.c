#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1077_FestivalEvent_NewYearsDayFestivalDialogue_Gotz.mary.h"

void EventScript_1077_FestivalEvent_NewYearsDayFestivalDialogue_Gotz(void)
{
    if (HasMetNpc(ENTITY_GOTZ) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_GOTZ);
    }
    SetEntityFacing(ENTITY_GOTZ, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_GOTZ_HAPPY);
    SetTalkNameplateCharacter(ENTITY_GOTZ);
    ShowTalkMessage(gText_FestivalEvent_NewYearsDayFestivalDialogue_Gotz);
    ClearTalkPortrait();
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_GOTZ) == FALSE)
    {
        AddNpcFriendship(ENTITY_GOTZ, 5);
    }
    MarkNpcSpokenTo(ENTITY_GOTZ);
    SetEntityFacing(ENTITY_GOTZ, FACING_LEFT);
}
