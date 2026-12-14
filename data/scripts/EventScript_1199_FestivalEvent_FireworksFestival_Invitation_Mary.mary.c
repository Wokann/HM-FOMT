#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1199_FestivalEvent_FireworksFestival_Invitation_Mary.mary.h"

void EventScript_1199_FestivalEvent_FireworksFestival_Invitation_Mary(void)
{
    int var_0, var_1, var_2, var_3, var_4;
    if (HasMetNpc(ENTITY_MARY) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_MARY);
    }
    SetEntityFacing(ENTITY_MARY, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (WasNpcSpokenToJustNow(ENTITY_MARY) == FALSE)
    {
        AddNpcFriendship(ENTITY_MARY, 5);
    }
    MarkNpcSpokenTo(ENTITY_MARY);
    OpenTalkWindow();
    var_1 = VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_SINGLE && VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_SINGLE && VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_SINGLE && VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_SINGLE && VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_SINGLE && VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_NOT_STARTED;
    var_2 = VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED;
    var_3 = VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_SINGLE && VarGet(VAR_MARY_GRAY_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_NOT_STARTED && VarGet(VAR_MARY_GRAY_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_SINGLE;
    var_4 = VarGet(VAR_MARY_GRAY_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_MARY_GRAY_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED;
    if (var_1 && var_3 && GetMarriageCandidateLove(ENTITY_MARY) < LOVE_HEART_GREEN_MIN || var_4 || var_2)
    {
        SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
        SetTalkNameplateCharacter(ENTITY_MARY);
        if (!(VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_MARY_GRAY_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_MARY_GRAY_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED))
        {
            ShowTalkHeartIndicator(ENTITY_MARY);
        }
        ShowTalkMessage(gText_FestivalEvent_FireworksFestival_Invitation_Mary_GoodEveningIThinkTheyreAbout);
        CloseTalkWindow();
    }
    else
    {
        if (var_1 && var_3 && GetMarriageCandidateLove(ENTITY_MARY) >= LOVE_HEART_GREEN_MIN)
        {
            SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
            SetTalkNameplateCharacter(ENTITY_MARY);
            ShowTalkHeartIndicator(ENTITY_MARY);
            ShowTalkMessage(gText_FestivalEvent_FireworksFestival_Invitation_Mary_GoodEveningIThinkTheyreAbout);
            CloseTalkWindow();
            OpenTalkWindow();
            var_0 = ShowTalkPromptWith2Choices(gText_FestivalEvent_FireworksFestival_Invitation_Mary_InviteToTheFireworks, gText_FestivalEvent_FireworksFestival_Invitation_Mary_Invite, gText_FestivalEvent_FireworksFestival_Invitation_Mary_DontInvite);
            switch (var_0)
            {
                case PROMPT_CHOICE_OPTION_1:
                    VarSet(VAR_FIREWORKS_FESTIVAL_PARTNER, FESTIVAL_FIREWORKS_PARTNER_MARY);
                    CloseTalkWindow();
                    OpenTalkWindow();
                    SetTalkPortrait(TALK_PORTRAIT_MARY_HAPPY);
                    SetTalkNameplateCharacter(ENTITY_MARY);
                    ShowTalkHeartIndicator(ENTITY_MARY);
                    ShowTalkMessage(gText_FestivalEvent_FireworksFestival_Invitation_Mary_ThatsAGoodIdeaLetsWatch);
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
            if (VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
            {
                VarSet(VAR_FIREWORKS_FESTIVAL_PARTNER, FESTIVAL_FIREWORKS_PARTNER_MARY);
                SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
                SetTalkNameplateCharacter(ENTITY_MARY);
                ShowTalkHeartIndicator(ENTITY_MARY);
                ShowTalkMessage(gText_FestivalEvent_FireworksFestival_Invitation_Mary_SoYoureHereTooLetsWatch);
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
    SetEntityFacing(ENTITY_MARY, FACING_RIGHT);
}
