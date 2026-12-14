#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1152_FestivalEvent_ChickenFestival_PreTournamentDialogue_Saibara.mary.h"

void EventScript_1152_FestivalEvent_ChickenFestival_PreTournamentDialogue_Saibara(void)
{
    if (HasMetNpc(ENTITY_SAIBARA) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_SAIBARA);
    }
    SetEntityFacing(ENTITY_SAIBARA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_CHICKEN_FESTIVAL_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_SAIBARA_NORMAL);
        SetTalkNameplateCharacter(ENTITY_SAIBARA);
        ShowTalkMessage(gText_FestivalEvent_ChickenFestival_PreTournamentDialogue_Saibara_NoPlayerEntryComment);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_SAIBARA_HAPPY);
        SetTalkNameplateCharacter(ENTITY_SAIBARA);
        ShowTalkMessage(gText_FestivalEvent_ChickenFestival_PreTournamentDialogue_Saibara_EncouragesPlayersEnteredChicken);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_SAIBARA) == FALSE)
    {
        AddNpcFriendship(ENTITY_SAIBARA, 5);
    }
    MarkNpcSpokenTo(ENTITY_SAIBARA);
    SetEntityFacing(ENTITY_SAIBARA, FACING_DOWN);
}
