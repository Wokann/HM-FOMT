#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_1240_FestivalEvent_HarvestFestival_PreCookingDialogue_Gotz.h"

void EventScript_1240_FestivalEvent_HarvestFestival_PreCookingDialogue_Gotz(void)
{
    if (HasMetNpc(ENTITY_GOTZ) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_GOTZ);
    }
    SetEntityFacing(ENTITY_GOTZ, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_GOTZ_HAPPY);
    SetTalkNameplateCharacter(ENTITY_GOTZ);
    ShowTalkMessage(gText_FestivalEvent_HarvestFestival_PreCookingDialogue_Gotz);
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_GOTZ) == FALSE)
    {
        AddNpcFriendship(ENTITY_GOTZ, 5);
    }
    SetEntityFacing(ENTITY_GOTZ, FACING_LEFT);
    MarkNpcSpokenTo(ENTITY_GOTZ);
}
