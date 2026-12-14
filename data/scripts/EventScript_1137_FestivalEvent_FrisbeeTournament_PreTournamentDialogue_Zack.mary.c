#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1137_FestivalEvent_FrisbeeTournament_PreTournamentDialogue_Zack.mary.h"

void EventScript_1137_FestivalEvent_FrisbeeTournament_PreTournamentDialogue_Zack(void)
{
    if (HasMetNpc(ENTITY_ZACK) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_ZACK);
    }
    SetEntityFacing(ENTITY_ZACK, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    if (VarGet(VAR_FRISBEE_TOURNAMENT_PLAYER_DOG_ENTRY_SELECTED) == FALSE)
    {
        SetTalkPortrait(TALK_PORTRAIT_ZACK_HAPPY);
        SetTalkNameplateCharacter(ENTITY_ZACK);
        ShowTalkMessage(gText_FestivalEvent_FrisbeeTournament_PreTournamentDialogue_Zack_NoPlayerEntryComment);
    }
    else
    {
        SetTalkPortrait(TALK_PORTRAIT_ZACK_HAPPY);
        SetTalkNameplateCharacter(ENTITY_ZACK);
        ShowTalkMessage(gText_FestivalEvent_FrisbeeTournament_PreTournamentDialogue_Zack_EncouragesPlayerEntry);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_ZACK) == FALSE)
    {
        AddNpcFriendship(ENTITY_ZACK, 5);
    }
    MarkNpcSpokenTo(ENTITY_ZACK);
    SetEntityFacing(ENTITY_ZACK, FACING_DOWN);
}
