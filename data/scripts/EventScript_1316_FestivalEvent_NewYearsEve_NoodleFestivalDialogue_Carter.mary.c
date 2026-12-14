#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1316_FestivalEvent_NewYearsEve_NoodleFestivalDialogue_Carter.mary.h"

void EventScript_1316_FestivalEvent_NewYearsEve_NoodleFestivalDialogue_Carter(void)
{
    if (HasMetNpc(ENTITY_CARTER) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_CARTER);
    }
    SetEntityFacing(ENTITY_CARTER, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    TalkOpen();
    SetTalkPortrait(TALK_PORTRAIT_CARTER_NORMAL);
    SetTalkNameplateCharacter(ENTITY_CARTER);
    TalkMessage(gText_FestivalEvent_NewYearsEve_NoodleFestivalDialogue_Carter);
    ClearTalkPortrait();
    TalkClose();
    if (WasNpcSpokenToToday(ENTITY_CARTER) == FALSE)
    {
        AddNpcFriendship(ENTITY_CARTER, 5);
    }
    MarkNpcSpokenTo(ENTITY_CARTER);
    SetEntityFacing(ENTITY_CARTER, FACING_DOWN);
}
