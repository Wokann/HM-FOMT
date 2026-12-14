#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1321_FestivalEvent_NewYearSunrise_FestivalDialogue_Doug.mary.h"

void EventScript_1321_FestivalEvent_NewYearSunrise_FestivalDialogue_Doug(void)
{
    if (HasMetNpc(ENTITY_DOUG) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_DOUG);
    }
    SetEntityFacing(ENTITY_DOUG, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_DOUG_NORMAL);
    SetTalkNameplateCharacter(ENTITY_DOUG);
    ShowTalkMessage(gText_FestivalEvent_NewYearSunrise_FestivalDialogue_Doug);
    CloseTalkWindow();
    if (WasNpcSpokenToJustNow(ENTITY_DOUG) == FALSE)
    {
        AddNpcFriendship(ENTITY_DOUG, 5);
    }
    MarkNpcSpokenTo(ENTITY_DOUG);
    if ((VarGet(VAR_TOLD_CLIFF_ABOUT_GRAPE_HARVEST_JOB) == FALSE || WasNpcSpokenToJustNow(ENTITY_CLIFF)) && WasNpcSpokenToJustNow(ENTITY_DOUG) && WasNpcSpokenToJustNow(ENTITY_ANNA) && WasNpcSpokenToJustNow(ENTITY_BASIL) && WasNpcSpokenToJustNow(ENTITY_MARY) && WasNpcSpokenToJustNow(ENTITY_SAIBARA) && WasNpcSpokenToJustNow(ENTITY_GRAY))
    {
        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
        JumpToScript(EventScript_1319_FestivalEvent_NewYearSunrise_FestivalOpening_Doug);
    }
    SetEntityFacing(ENTITY_DOUG, FACING_UP);
}
