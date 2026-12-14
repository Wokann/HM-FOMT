#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1250_FestivalEvent_HorseRacePreRaceDialogue_Lillia.mary.h"

void EventScript_1250_FestivalEvent_HorseRacePreRaceDialogue_Lillia(void)
{
    if (HasMetNpc(ENTITY_LILLIA) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_LILLIA);
    }
    SetEntityFacing(ENTITY_LILLIA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_FALL_FESTIVAL_HORSE_RACE_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_LILLIA_HAPPY);
        SetTalkNameplateCharacter(ENTITY_LILLIA);
        ShowTalkMessage(gText_FestivalEvent_HorseRacePreRaceDialogue_Lillia_ItsAPerfectDayForHorse);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_LILLIA_NORMAL);
        SetTalkNameplateCharacter(ENTITY_LILLIA);
        ShowTalkMessage(gText_FestivalEvent_HorseRacePreRaceDialogue_Lillia_AreYouRacingIHopeYou);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_LILLIA) == FALSE)
    {
        AddNpcFriendship(ENTITY_LILLIA, 5);
    }
    MarkNpcSpokenTo(ENTITY_LILLIA);
    SetEntityFacing(ENTITY_LILLIA, FACING_LEFT);
}
