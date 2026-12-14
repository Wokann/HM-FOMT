#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1258_FestivalEvent_FallHorseRace_SpectatorDialogue_Harris.mary.h"

void EventScript_1258_FestivalEvent_FallHorseRace_SpectatorDialogue_Harris(void)
{
    if (HasMetNpc(ENTITY_HARRIS) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_HARRIS);
    }
    SetEntityFacing(ENTITY_HARRIS, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_FALL_FESTIVAL_HORSE_RACE_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_HARRIS_NORMAL);
        SetTalkNameplateCharacter(ENTITY_HARRIS);
        ShowTalkMessage(gText_FestivalEvent_FallHorseRace_SpectatorDialogue_Harris_MyGreatestJoyIsObservingEverybodys);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_HARRIS_HAPPY);
        SetTalkNameplateCharacter(ENTITY_HARRIS);
        ShowTalkMessage(gText_FestivalEvent_FallHorseRace_SpectatorDialogue_Harris_LookLikeTheRacesAreBeginning);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_HARRIS) == FALSE)
    {
        AddNpcFriendship(ENTITY_HARRIS, 5);
    }
    MarkNpcSpokenTo(ENTITY_HARRIS);
    SetEntityFacing(ENTITY_HARRIS, FACING_DOWN);
}
