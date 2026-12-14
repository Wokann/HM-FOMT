#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1082_FestivalEvent_SpringHorseRace_MedalExchangeAfterClosing.mary.h"

void EventScript_1082_FestivalEvent_SpringHorseRace_MedalExchangeAfterClosing(void)
{
    if (HasMetNpc(ENTITY_THOMAS) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_THOMAS);
    }
    SetEntityFacing(ENTITY_THOMAS, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_THOMAS_NORMAL);
    SetTalkNameplateCharacter(ENTITY_THOMAS);
    ShowTalkMessage(gText_FestivalEvent_SpringHorseRace_MedalExchangeAfterClosing_Reminder);
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_THOMAS) == FALSE)
    {
        AddNpcFriendship(ENTITY_THOMAS, 5);
    }
    MarkNpcSpokenTo(ENTITY_THOMAS);
    SetEntityFacing(ENTITY_THOMAS, FACING_DOWN);
}
