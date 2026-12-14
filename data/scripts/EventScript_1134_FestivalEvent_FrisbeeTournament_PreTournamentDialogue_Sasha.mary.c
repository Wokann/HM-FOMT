#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1134_FestivalEvent_FrisbeeTournament_PreTournamentDialogue_Sasha.mary.h"

void EventScript_1134_FestivalEvent_FrisbeeTournament_PreTournamentDialogue_Sasha(void)
{
    if (HasMetNpc(ENTITY_SASHA) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_SASHA);
    }
    SetEntityFacing(ENTITY_SASHA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    if (VarGet(VAR_FRISBEE_TOURNAMENT_PLAYER_DOG_ENTRY_SELECTED) == FALSE)
    {
        SetTalkPortrait(TALK_PORTRAIT_SASHA_NORMAL);
        SetTalkNameplateCharacter(ENTITY_SASHA);
        ShowTalkMessage(gText_FestivalEvent_FrisbeeTournament_PreTournamentDialogue_Sasha_ICantBelieveDogsCanLearn);
    }
    else
    {
        SetTalkPortrait(TALK_PORTRAIT_SASHA_HAPPY);
        SetTalkNameplateCharacter(ENTITY_SASHA);
        ShowTalkMessage(gText_FestivalEvent_FrisbeeTournament_PreTournamentDialogue_Sasha_GoodLuckPlayer);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_SASHA) == FALSE)
    {
        AddNpcFriendship(ENTITY_SASHA, 5);
    }
    MarkNpcSpokenTo(ENTITY_SASHA);
    SetEntityFacing(ENTITY_SASHA, FACING_RIGHT);
}
