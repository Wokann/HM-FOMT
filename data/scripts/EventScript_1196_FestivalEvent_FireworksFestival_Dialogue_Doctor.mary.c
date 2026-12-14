#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1196_FestivalEvent_FireworksFestival_Dialogue_Doctor.mary.h"

void EventScript_1196_FestivalEvent_FireworksFestival_Dialogue_Doctor(void)
{
    if (HasMetNpc(ENTITY_DOCTOR) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_DOCTOR);
    }
    SetEntityFacing(ENTITY_DOCTOR, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_DOCTOR_NORMAL);
    SetTalkNameplateCharacter(ENTITY_DOCTOR);
    ShowTalkMessage(gText_FestivalEvent_FireworksFestival_Dialogue_Doctor);
    CloseTalkWindow();
    if (WasNpcSpokenToJustNow(ENTITY_DOCTOR) == FALSE)
    {
        AddNpcFriendship(ENTITY_DOCTOR, 5);
    }
    MarkNpcSpokenTo(ENTITY_DOCTOR);
    if (WasNpcSpokenToJustNow(ENTITY_RICK) && WasNpcSpokenToJustNow(ENTITY_GRAY) && WasNpcSpokenToJustNow(ENTITY_DOCTOR) && (VarGet(VAR_TOLD_CLIFF_ABOUT_GRAPE_HARVEST_JOB) == FALSE || WasNpcSpokenToJustNow(ENTITY_CLIFF)) && WasNpcSpokenToJustNow(ENTITY_KAI) && WasNpcSpokenToJustNow(ENTITY_KAREN) && WasNpcSpokenToJustNow(ENTITY_ELLI) && WasNpcSpokenToJustNow(ENTITY_ANN) && WasNpcSpokenToJustNow(ENTITY_POPURI) && WasNpcSpokenToJustNow(ENTITY_MARY))
    {
        VarSet(VAR_FIREWORKS_FESTIVAL_PARTNER, FESTIVAL_FIREWORKS_PARTNER_NONE);
        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
        JumpToScript(EventScript_1192_FestivalEvent_FireworksFestival_PostFestivalDialogue);
    }
    SetEntityFacing(ENTITY_DOCTOR, FACING_RIGHT);
}
