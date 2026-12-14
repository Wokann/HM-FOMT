#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1229_FestivalEvent_HarvestFestival_Dialogue_Gotz.mary.h"

void EventScript_1229_FestivalEvent_HarvestFestival_Dialogue_Gotz(void)
{
    if (HasMetNpc(ENTITY_GOTZ) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_GOTZ);
    }
    SetEntityFacing(ENTITY_GOTZ, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (WasNpcSpokenToToday(ENTITY_GOTZ) == FALSE)
    {
        AddNpcFriendship(ENTITY_GOTZ, 5);
    }
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_GOTZ);
    if (VarGet(VAR_HARVEST_FESTIVAL_CONTRIBUTED_INGREDIENT_ACCEPTED) == TRUE)
    {
        SetTalkPortrait(TALK_PORTRAIT_GOTZ_NORMAL);
        ShowTalkMessage(gText_FestivalEvent_HarvestFestival_Dialogue_Gotz_ItDoesntMatterWhatItTastes);
        CloseTalkWindow();
    }
    else
    {
        SetTalkPortrait(TALK_PORTRAIT_GOTZ_NORMAL);
        ShowTalkMessage(gText_FestivalEvent_HarvestFestival_Dialogue_Gotz_NowThatImStuffedIveGot);
        CloseTalkWindow();
    }
    MarkNpcSpokenTo(ENTITY_GOTZ);
    SetEntityFacing(ENTITY_GOTZ, FACING_LEFT);
}
