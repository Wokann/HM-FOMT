#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_1143_FestivalEvent_FrisbeeTournament_PostTournamentDialogue_Kai.h"

void EventScript_1143_FestivalEvent_FrisbeeTournament_PostTournamentDialogue_Kai(void)
{
    if (HasMetNpc(ENTITY_KAI) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_KAI);
    }
    SetEntityFacing(ENTITY_KAI, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    if (VarGet(VAR_FRISBEE_TOURNAMENT_PLAYER_DOG_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_SELECTED)
    {
        if (VarGet(VAR_FRISBEE_TOURNAMENT_RESULT) == FESTIVAL_CONTEST_RESULT_NOT_WON)
        {
            SetTalkPortrait(TALK_PORTRAIT_KAI_NORMAL);
            SetTalkNameplateCharacter(ENTITY_KAI);
            ShowTalkMessage(gText_FestivalEvent_FrisbeeTournament_PostTournamentDialogue_Kai_GoodTryButNoLuckThis);
        }
        else
        {
            SetTalkPortrait(TALK_PORTRAIT_KAI_HAPPY);
            SetTalkNameplateCharacter(ENTITY_KAI);
            ShowTalkMessage(gText_FestivalEvent_FrisbeeTournament_PostTournamentDialogue_Kai_IWasWatchingAndYouWere);
        }
    }
    else
    {
        SetTalkPortrait(TALK_PORTRAIT_KAI_NORMAL);
        SetTalkNameplateCharacter(ENTITY_KAI);
        ShowTalkMessage(gText_FestivalEvent_FrisbeeTournament_PostTournamentDialogue_Kai_ICantBelieveThatDogsCan);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_KAI) == FALSE)
    {
        AddNpcFriendship(ENTITY_KAI, 5);
    }
    MarkNpcSpokenTo(ENTITY_KAI);
    SetEntityFacing(ENTITY_KAI, FACING_RIGHT);
}
