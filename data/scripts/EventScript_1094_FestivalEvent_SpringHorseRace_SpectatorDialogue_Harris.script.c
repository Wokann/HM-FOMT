#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_1094_FestivalEvent_SpringHorseRace_SpectatorDialogue_Harris.h"

void EventScript_1094_FestivalEvent_SpringHorseRace_SpectatorDialogue_Harris(void)
{
    if (HasMetNpc(ENTITY_HARRIS) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_HARRIS);
    }
    SetEntityFacing(ENTITY_HARRIS, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_FESTIVAL_HORSE_RACE_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_HARRIS_NORMAL);
        SetTalkNameplateCharacter(ENTITY_HARRIS);
        ShowTalkMessage(gText_FestivalEvent_SpringHorseRace_SpectatorDialogue_Harris_MeIJustLikeLookingAt);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_HARRIS_HAPPY);
        SetTalkNameplateCharacter(ENTITY_HARRIS);
        ShowTalkMessage(gText_FestivalEvent_SpringHorseRace_SpectatorDialogue_Harris_LooksLikeItsAboutToStart);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_HARRIS) == FALSE)
    {
        AddNpcFriendship(ENTITY_HARRIS, 5);
    }
    MarkNpcSpokenTo(ENTITY_HARRIS);
    SetEntityFacing(ENTITY_HARRIS, FACING_DOWN);
}
