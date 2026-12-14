#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1310_FestivalEvent_NewYearsEve_NoodleFestivalDialogue_Jeff.mary.h"

void EventScript_1310_FestivalEvent_NewYearsEve_NoodleFestivalDialogue_Jeff(void)
{
    if (HasMetNpc(ENTITY_JEFF) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_JEFF);
    }
    SetEntityFacing(ENTITY_JEFF, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    TalkOpen();
    SetTalkPortrait(TALK_PORTRAIT_JEFF_HAPPY);
    SetTalkNameplateCharacter(ENTITY_JEFF);
    TalkMessage(gText_FestivalEvent_NewYearsEve_NoodleFestivalDialogue_Jeff);
    ClearTalkPortrait();
    TalkClose();
    if (WasNpcSpokenToToday(ENTITY_JEFF) == FALSE)
    {
        AddNpcFriendship(ENTITY_JEFF, 5);
    }
    MarkNpcSpokenTo(ENTITY_JEFF);
    SetEntityFacing(ENTITY_JEFF, FACING_DOWN);
}
