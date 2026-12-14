#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1224_FestivalEvent_HarvestFestival_Dialogue_Anna.mary.h"

void EventScript_1224_FestivalEvent_HarvestFestival_Dialogue_Anna(void)
{
    if (HasMetNpc(ENTITY_ANNA) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_ANNA);
    }
    SetEntityFacing(ENTITY_ANNA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (WasNpcSpokenToToday(ENTITY_ANNA) == FALSE)
    {
        AddNpcFriendship(ENTITY_ANNA, 5);
    }
    TalkOpen();
    SetTalkNameplateCharacter(ENTITY_ANNA);
    if (VarGet(VAR_HARVEST_FESTIVAL_CONTRIBUTED_INGREDIENT_ACCEPTED) == TRUE)
    {
        SetTalkPortrait(TALK_PORTRAIT_ANNA_AFRAID);
        TalkMessage(gText_FestivalEvent_HarvestFestival_Dialogue_Anna_CommentsAfterAcceptedPlayerContribution);
        TalkClose();
        MarkNpcSpokenTo(ENTITY_ANNA);
    }
    else
    {
        SetTalkPortrait(TALK_PORTRAIT_ANNA_HAPPY);
        TalkMessage(gText_FestivalEvent_HarvestFestival_Dialogue_Anna_CommentsWithoutAcceptedPlayerContribution);
        TalkClose();
        MarkNpcSpokenTo(ENTITY_ANNA);
    }
    SetEntityFacing(ENTITY_ANNA, FACING_DOWN);
}
