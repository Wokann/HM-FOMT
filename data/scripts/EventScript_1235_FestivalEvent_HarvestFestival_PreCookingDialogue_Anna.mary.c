#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1235_FestivalEvent_HarvestFestival_PreCookingDialogue_Anna.mary.h"

void EventScript_1235_FestivalEvent_HarvestFestival_PreCookingDialogue_Anna(void)
{
    if (HasMetNpc(ENTITY_ANNA) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_ANNA);
    }
    SetEntityFacing(ENTITY_ANNA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ANNA_HAPPY);
    SetTalkNameplateCharacter(ENTITY_ANNA);
    ShowTalkMessage(gText_FestivalEvent_HarvestFestival_PreCookingDialogue_Anna);
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_ANNA) == FALSE)
    {
        AddNpcFriendship(ENTITY_ANNA, 5);
    }
    SetEntityFacing(ENTITY_ANNA, FACING_DOWN);
    MarkNpcSpokenTo(ENTITY_ANNA);
}
