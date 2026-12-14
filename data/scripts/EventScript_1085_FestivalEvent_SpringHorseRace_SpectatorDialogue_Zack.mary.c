#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1085_FestivalEvent_SpringHorseRace_SpectatorDialogue_Zack.mary.h"

void EventScript_1085_FestivalEvent_SpringHorseRace_SpectatorDialogue_Zack(void)
{
    if (HasMetNpc(ENTITY_ZACK) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_ZACK);
    }
    SetEntityFacing(ENTITY_ZACK, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_FESTIVAL_HORSE_RACE_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_ZACK_NORMAL);
        SetTalkNameplateCharacter(ENTITY_ZACK);
        ShowTalkMessage(gText_FestivalEvent_SpringHorseRace_SpectatorDialogue_Zack_GrayWantedToComeTooBut);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_ZACK_HAPPY);
        SetTalkNameplateCharacter(ENTITY_ZACK);
        ShowTalkMessage(gText_FestivalEvent_SpringHorseRace_SpectatorDialogue_Zack_YoureGoingToRaceGoodLuck);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_ZACK) == FALSE)
    {
        AddNpcFriendship(ENTITY_ZACK, 5);
    }
    MarkNpcSpokenTo(ENTITY_ZACK);
    SetEntityFacing(ENTITY_ZACK, FACING_DOWN);
}
