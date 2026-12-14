#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1136_FestivalEvent_FrisbeeTournament_PreTournamentDialogue_Kai.mary.h"

void EventScript_1136_FestivalEvent_FrisbeeTournament_PreTournamentDialogue_Kai(void)
{
    if (HasMetNpc(ENTITY_KAI) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_KAI);
    }
    SetEntityFacing(ENTITY_KAI, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    if (VarGet(VAR_FRISBEE_TOURNAMENT_PLAYER_DOG_ENTRY_SELECTED) == FALSE)
    {
        SetTalkPortrait(TALK_PORTRAIT_KAI_NORMAL);
        SetTalkNameplateCharacter(ENTITY_KAI);
        ShowTalkMessage(gText_FestivalEvent_FrisbeeTournament_PreTournamentDialogue_Kai_IWasWonderingWhatAllThe);
    }
    else
    {
        SetTalkPortrait(TALK_PORTRAIT_KAI_NORMAL);
        SetTalkNameplateCharacter(ENTITY_KAI);
        ShowTalkMessage(gText_FestivalEvent_FrisbeeTournament_PreTournamentDialogue_Kai_YoureCompetingTooIllBeWatching);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_KAI) == FALSE)
    {
        AddNpcFriendship(ENTITY_KAI, 5);
    }
    MarkNpcSpokenTo(ENTITY_KAI);
    SetEntityFacing(ENTITY_KAI, FACING_RIGHT);
}
