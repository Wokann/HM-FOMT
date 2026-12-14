#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1226_FestivalEvent_HarvestFestival_Dialogue_Elli.mary.h"

void EventScript_1226_FestivalEvent_HarvestFestival_Dialogue_Elli(void)
{
    if (HasMetNpc(ENTITY_ELLI) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_ELLI);
    }
    SetEntityFacing(ENTITY_ELLI, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (WasNpcSpokenToToday(ENTITY_ELLI) == FALSE)
    {
        AddNpcFriendship(ENTITY_ELLI, 5);
    }
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_ELLI);
    if (!(VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ELLI_DOCTOR_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ELLI_DOCTOR_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED))
    {
        ShowTalkHeartIndicator(ENTITY_ELLI);
    }
    if (VarGet(VAR_HARVEST_FESTIVAL_CONTRIBUTED_INGREDIENT_ACCEPTED) == TRUE)
    {
        SetTalkPortrait(TALK_PORTRAIT_ELLI_ANGRY);
        ShowTalkMessage(gText_FestivalEvent_HarvestFestival_Dialogue_Elli_CommentsAfterAcceptedPlayerContribution);
        CloseTalkWindow();
        MarkNpcSpokenTo(ENTITY_ELLI);
    }
    else
    {
        SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
        ShowTalkMessage(gText_FestivalEvent_HarvestFestival_Dialogue_Elli_CommentsWithoutAcceptedPlayerContribution);
        CloseTalkWindow();
        MarkNpcSpokenTo(ENTITY_ELLI);
    }
    SetEntityFacing(ENTITY_ELLI, FACING_DOWN);
}
