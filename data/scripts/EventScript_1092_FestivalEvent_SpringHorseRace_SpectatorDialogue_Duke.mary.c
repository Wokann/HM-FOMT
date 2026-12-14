#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1092_FestivalEvent_SpringHorseRace_SpectatorDialogue_Duke.mary.h"

void EventScript_1092_FestivalEvent_SpringHorseRace_SpectatorDialogue_Duke(void)
{
    if (HasMetNpc(ENTITY_DUKE) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_DUKE);
    }
    SetEntityFacing(ENTITY_DUKE, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_FESTIVAL_HORSE_RACE_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_DUKE_NORMAL);
        SetTalkNameplateCharacter(ENTITY_DUKE);
        ShowTalkMessage(gText_FestivalEvent_SpringHorseRace_SpectatorDialogue_Duke_HaveYouPlacedABetYet);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_DUKE_ANGRY);
        SetTalkNameplateCharacter(ENTITY_DUKE);
        ShowTalkMessage(gText_FestivalEvent_SpringHorseRace_SpectatorDialogue_Duke_ImGoingToBetOnYou);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_DUKE) == FALSE)
    {
        AddNpcFriendship(ENTITY_DUKE, 5);
    }
    MarkNpcSpokenTo(ENTITY_DUKE);
    SetEntityFacing(ENTITY_DUKE, FACING_LEFT);
}
