#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1260_FestivalEvent_FallHorseRace_SpectatorDialogue_Gray.mary.h"

void EventScript_1260_FestivalEvent_FallHorseRace_SpectatorDialogue_Gray(void)
{
    if (HasMetNpc(ENTITY_GRAY) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_GRAY);
    }
    SetEntityFacing(ENTITY_GRAY, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_FALL_FESTIVAL_HORSE_RACE_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_GRAY_HAPPY);
        SetTalkNameplateCharacter(ENTITY_GRAY);
        ShowTalkMessage(gText_FestivalEvent_FallHorseRace_SpectatorDialogue_Gray_NoPlayerEntryComment);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_GRAY_HAPPY);
        SetTalkNameplateCharacter(ENTITY_GRAY);
        ShowTalkMessage(gText_FestivalEvent_FallHorseRace_SpectatorDialogue_Gray_SupportsPlayerEntry);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_GRAY) == FALSE)
    {
        AddNpcFriendship(ENTITY_GRAY, 5);
    }
    MarkNpcSpokenTo(ENTITY_GRAY);
    SetEntityFacing(ENTITY_GRAY, FACING_DOWN);
}
