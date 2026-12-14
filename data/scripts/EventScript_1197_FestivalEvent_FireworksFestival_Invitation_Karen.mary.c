#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1197_FestivalEvent_FireworksFestival_Invitation_Karen.mary.h"

void EventScript_1197_FestivalEvent_FireworksFestival_Invitation_Karen(void)
{
    int var_0, var_1, var_2, var_3, var_4;
    if (HasMetNpc(ENTITY_KAREN) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_KAREN);
    }
    SetEntityFacing(ENTITY_KAREN, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (WasNpcSpokenToJustNow(ENTITY_KAREN) == FALSE)
    {
        AddNpcFriendship(ENTITY_KAREN, 5);
    }
    MarkNpcSpokenTo(ENTITY_KAREN);
    OpenTalkWindow();
    var_1 = VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_SINGLE && VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_SINGLE && VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_SINGLE && VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_SINGLE && VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_SINGLE && VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_NOT_STARTED;
    var_2 = VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED;
    var_3 = VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_SINGLE && VarGet(VAR_RICK_KAREN_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_NOT_STARTED && VarGet(VAR_RICK_KAREN_WEDDING_POPURI_INTRO_EVENT_STATE) == EVENT_LIFECYCLE_NOT_STARTED && VarGet(VAR_RICK_KAREN_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_SINGLE;
    var_4 = VarGet(VAR_RICK_KAREN_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_RICK_KAREN_WEDDING_POPURI_INTRO_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_RICK_KAREN_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED;
    if (var_1 && var_3 && GetMarriageCandidateLove(ENTITY_KAREN) < LOVE_HEART_GREEN_MIN || var_4 || var_2)
    {
        SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
        SetTalkNameplateCharacter(ENTITY_KAREN);
        if (!(VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_RICK_KAREN_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_RICK_KAREN_WEDDING_POPURI_INTRO_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_RICK_KAREN_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED))
        {
            ShowTalkHeartIndicator(ENTITY_KAREN);
        }
        ShowTalkMessage(gText_FestivalEvent_FireworksFestival_Invitation_Karen_ILoveSummerTheFireworksThe);
        CloseTalkWindow();
    }
    else
    {
        if (var_1 && var_3 && GetMarriageCandidateLove(ENTITY_KAREN) >= LOVE_HEART_GREEN_MIN)
        {
            SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
            SetTalkNameplateCharacter(ENTITY_KAREN);
            ShowTalkHeartIndicator(ENTITY_KAREN);
            ShowTalkMessage(gText_FestivalEvent_FireworksFestival_Invitation_Karen_AreYouLookingForSomeoneTo);
            CloseTalkWindow();
            OpenTalkWindow();
            var_0 = ShowTalkPromptWith2Choices(gText_FestivalEvent_FireworksFestival_Invitation_Karen_InviteToTheFireworks, gText_FestivalEvent_FireworksFestival_Invitation_Karen_Invite, gText_FestivalEvent_FireworksFestival_Invitation_Karen_DontInvite);
            switch (var_0)
            {
                case PROMPT_CHOICE_OPTION_1:
                    VarSet(VAR_FIREWORKS_FESTIVAL_PARTNER, FESTIVAL_FIREWORKS_PARTNER_KAREN);
                    CloseTalkWindow();
                    OpenTalkWindow();
                    SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
                    SetTalkNameplateCharacter(ENTITY_KAREN);
                    ShowTalkHeartIndicator(ENTITY_KAREN);
                    ShowTalkMessage(gText_FestivalEvent_FireworksFestival_Invitation_Karen_ThanksForAskingIdLoveTo);
                    CloseTalkWindow();
                    FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                    JumpToScript(EventScript_1192_FestivalEvent_FireworksFestival_PostFestivalDialogue);
                    break;
                case PROMPT_CHOICE_OPTION_2:
                    CloseTalkWindow();
                    break;
            }
        }
        else
        {
            if (VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
            {
                VarSet(VAR_FIREWORKS_FESTIVAL_PARTNER, FESTIVAL_FIREWORKS_PARTNER_KAREN);
                SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
                SetTalkNameplateCharacter(ENTITY_KAREN);
                ShowTalkHeartIndicator(ENTITY_KAREN);
                ShowTalkMessage(gText_FestivalEvent_FireworksFestival_Invitation_Karen_HiTherePlayerDoYouWant);
                CloseTalkWindow();
                FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                JumpToScript(EventScript_1192_FestivalEvent_FireworksFestival_PostFestivalDialogue);
            }
        }
    }
    if (WasNpcSpokenToJustNow(ENTITY_RICK) && WasNpcSpokenToJustNow(ENTITY_GRAY) && WasNpcSpokenToJustNow(ENTITY_DOCTOR) && (VarGet(VAR_TOLD_CLIFF_ABOUT_GRAPE_HARVEST_JOB) == FALSE || WasNpcSpokenToJustNow(ENTITY_CLIFF)) && WasNpcSpokenToJustNow(ENTITY_KAI) && WasNpcSpokenToJustNow(ENTITY_KAREN) && WasNpcSpokenToJustNow(ENTITY_ELLI) && WasNpcSpokenToJustNow(ENTITY_ANN) && WasNpcSpokenToJustNow(ENTITY_POPURI) && WasNpcSpokenToJustNow(ENTITY_MARY))
    {
        VarSet(VAR_FIREWORKS_FESTIVAL_PARTNER, FESTIVAL_FIREWORKS_PARTNER_NONE);
        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
        JumpToScript(EventScript_1192_FestivalEvent_FireworksFestival_PostFestivalDialogue);
    }
    SetEntityFacing(ENTITY_KAREN, FACING_RIGHT);
}
