#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1320_FestivalEvent_NewYearSunrise_FestivalDialogue_Cliff.mary.h"

void EventScript_1320_FestivalEvent_NewYearSunrise_FestivalDialogue_Cliff(void)
{
    if (HasMetNpc(ENTITY_CLIFF) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_CLIFF);
    }
    SetEntityFacing(ENTITY_CLIFF, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_CLIFF_NORMAL);
    SetTalkNameplateCharacter(ENTITY_CLIFF);
    ShowTalkMessage(gText_FestivalEvent_NewYearSunrise_FestivalDialogue_Cliff);
    CloseTalkWindow();
    if (WasNpcSpokenToJustNow(ENTITY_CLIFF) == FALSE)
    {
        AddNpcFriendship(ENTITY_CLIFF, 5);
    }
    MarkNpcSpokenTo(ENTITY_CLIFF);
    if ((VarGet(VAR_TOLD_CLIFF_ABOUT_GRAPE_HARVEST_JOB) == FALSE || WasNpcSpokenToJustNow(ENTITY_CLIFF)) && WasNpcSpokenToJustNow(ENTITY_DOUG) && WasNpcSpokenToJustNow(ENTITY_ANNA) && WasNpcSpokenToJustNow(ENTITY_BASIL) && WasNpcSpokenToJustNow(ENTITY_MARY) && WasNpcSpokenToJustNow(ENTITY_SAIBARA) && WasNpcSpokenToJustNow(ENTITY_GRAY))
    {
        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
        JumpToScript(EventScript_1319_FestivalEvent_NewYearSunrise_FestivalOpening_Doug);
    }
    SetEntityFacing(ENTITY_CLIFF, FACING_UP);
}
