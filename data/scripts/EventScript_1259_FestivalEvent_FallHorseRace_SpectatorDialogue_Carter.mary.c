#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1259_FestivalEvent_FallHorseRace_SpectatorDialogue_Carter.mary.h"

void EventScript_1259_FestivalEvent_FallHorseRace_SpectatorDialogue_Carter(void)
{
    if (HasMetNpc(ENTITY_CARTER) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_CARTER);
    }
    SetEntityFacing(ENTITY_CARTER, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_FALL_FESTIVAL_HORSE_RACE_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_CARTER_NORMAL);
        SetTalkNameplateCharacter(ENTITY_CARTER);
        ShowTalkMessage(gText_FestivalEvent_FallHorseRace_SpectatorDialogue_Carter_ItMustFeelSoGreatTo);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_CARTER_HAPPY);
        SetTalkNameplateCharacter(ENTITY_CARTER);
        ShowTalkMessage(gText_FestivalEvent_FallHorseRace_SpectatorDialogue_Carter_IHearYouAreRacingIll);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_CARTER) == FALSE)
    {
        AddNpcFriendship(ENTITY_CARTER, 5);
    }
    MarkNpcSpokenTo(ENTITY_CARTER);
    SetEntityFacing(ENTITY_CARTER, FACING_DOWN);
}
