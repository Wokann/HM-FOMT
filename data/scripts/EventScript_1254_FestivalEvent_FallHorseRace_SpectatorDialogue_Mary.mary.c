#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1254_FestivalEvent_FallHorseRace_SpectatorDialogue_Mary.mary.h"

void EventScript_1254_FestivalEvent_FallHorseRace_SpectatorDialogue_Mary(void)
{
    if (HasMetNpc(ENTITY_MARY) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_MARY);
    }
    SetEntityFacing(ENTITY_MARY, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_MARY);
    if (!(VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_MARY_GRAY_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_MARY_GRAY_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED))
    {
        ShowTalkHeartIndicator(ENTITY_MARY);
    }
    if (VarGet(VAR_FALL_FESTIVAL_HORSE_RACE_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
        ShowTalkMessage(gText_FestivalEvent_FallHorseRace_SpectatorDialogue_Mary_ImGoingToBetTodayBut);
    }
    else
    {
        SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
        ShowTalkMessage(gText_FestivalEvent_FallHorseRace_SpectatorDialogue_Mary_GoodLuckIllBeRootingFor);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_MARY) == FALSE)
    {
        AddNpcFriendship(ENTITY_MARY, 5);
    }
    MarkNpcSpokenTo(ENTITY_MARY);
    SetEntityFacing(ENTITY_MARY, FACING_DOWN);
}
