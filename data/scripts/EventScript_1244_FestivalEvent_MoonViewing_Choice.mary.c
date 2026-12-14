#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1244_FestivalEvent_MoonViewing_Choice.mary.h"

void EventScript_1244_FestivalEvent_MoonViewing_Choice(void)
{
    int var_0, var_1, var_2, var_3, var_4, var_5, var_6, var_7, var_8, var_9;
    switch (VarGet(VAR_FESTIVAL_MOON_VIEWING_PARTNER_INDEX))
    {
        case FESTIVAL_MOON_VIEWING_PARTNER_KAREN:
            var_1 = ENTITY_KAREN;
            break;
        case FESTIVAL_MOON_VIEWING_PARTNER_ANN:
            var_1 = ENTITY_ANN;
            break;
        case FESTIVAL_MOON_VIEWING_PARTNER_POPURI:
            var_1 = ENTITY_POPURI;
            break;
        case FESTIVAL_MOON_VIEWING_PARTNER_MARY:
            var_1 = ENTITY_MARY;
            break;
        case FESTIVAL_MOON_VIEWING_PARTNER_ELLI:
            var_1 = ENTITY_ELLI;
            break;
    }
    switch (var_1)
    {
        case ENTITY_KAREN:
            var_3 = TALK_PORTRAIT_KAREN_HAPPY;
            var_4 = 74;
            var_5 = 75;
            var_6 = 76;
            var_7 = 77;
            var_8 = 78;
            var_9 = 72;
            break;
        case ENTITY_POPURI:
            var_3 = TALK_PORTRAIT_POPURI_HAPPY;
            var_4 = 9;
            var_5 = 10;
            var_6 = 11;
            var_7 = 12;
            var_8 = 13;
            var_9 = 7;
            break;
        case ENTITY_MARY:
            var_3 = TALK_PORTRAIT_MARY_HAPPY;
            var_4 = 105;
            var_5 = 106;
            var_6 = 107;
            var_7 = 108;
            var_8 = 109;
            var_9 = 103;
            break;
        case ENTITY_ANN:
            var_3 = TALK_PORTRAIT_ANN_HAPPY;
            var_4 = 89;
            var_5 = 90;
            var_6 = 91;
            var_7 = 92;
            var_8 = 93;
            var_9 = 87;
            break;
        case ENTITY_ELLI:
            var_3 = TALK_PORTRAIT_ELLI_HAPPY;
            var_4 = 123;
            var_5 = 124;
            var_6 = 125;
            var_7 = 126;
            var_8 = 127;
            var_9 = 121;
            break;
    }
    switch (var_1)
    {
        case ENTITY_KAREN:
            var_2 = 1681;
            break;
        case ENTITY_POPURI:
            var_2 = 559;
            break;
        case ENTITY_MARY:
            var_2 = 2067;
            break;
        case ENTITY_ANN:
            var_2 = 1982;
            break;
        case ENTITY_ELLI:
            var_2 = 2180;
            break;
    }
    SetEntityFacing(var_1, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(var_1);
    switch (var_1)
    {
        case ENTITY_KAREN:
            if (!(VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_RICK_KAREN_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_RICK_KAREN_WEDDING_POPURI_INTRO_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_RICK_KAREN_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED))
            {
                ShowTalkHeartIndicator(ENTITY_KAREN);
            }
            SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
            ShowTalkMessage(gText_FestivalEvent_MoonViewing_Choice_IHeardThatThisWasThe);
            break;
        case ENTITY_POPURI:
            if (!(VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_POPURI_KAI_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_POPURI_KAI_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED))
            {
                ShowTalkHeartIndicator(ENTITY_POPURI);
            }
            SetTalkPortrait(TALK_PORTRAIT_POPURI_NORMAL);
            ShowTalkMessage(gText_FestivalEvent_MoonViewing_Choice_TodayIsMoonViewingYouKnow);
            break;
        case ENTITY_ANN:
            if (!(VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ANN_CLIFF_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ANN_CLIFF_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED))
            {
                ShowTalkHeartIndicator(ENTITY_ANN);
            }
            SetTalkPortrait(TALK_PORTRAIT_ANN_NORMAL);
            ShowTalkMessage(gText_FestivalEvent_MoonViewing_Choice_ImagineMeetingHereShallWeWatch);
            break;
        case ENTITY_MARY:
            if (!(VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_MARY_GRAY_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_MARY_GRAY_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED))
            {
                ShowTalkHeartIndicator(ENTITY_MARY);
            }
            SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
            ShowTalkMessage(gText_FestivalEvent_MoonViewing_Choice_TodayIsMoonViewingDayWhen);
            break;
        case ENTITY_ELLI:
            if (!(VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ELLI_DOCTOR_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ELLI_DOCTOR_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED))
            {
                ShowTalkHeartIndicator(ENTITY_ELLI);
            }
            SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
            ShowTalkMessage(gText_FestivalEvent_MoonViewing_Choice_TonightTheMoonWillBeFull);
            break;
    }
    CloseTalkWindow();
    OpenTalkWindow();
    var_0 = Show2TalkChoices(gText_FestivalEvent_MoonViewing_Choice_Yes, gText_FestivalEvent_MoonViewing_Choice_No);
    switch (var_0)
    {
        case CHOICE_OPTION_1:
            AddMarriageCandidateLove(var_1, 1000);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(var_3);
            SetTalkNameplateCharacter(var_1);
            switch (var_1)
            {
                case ENTITY_KAREN:
                    if (!(VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_RICK_KAREN_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_RICK_KAREN_WEDDING_POPURI_INTRO_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_RICK_KAREN_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED))
                    {
                        ShowTalkHeartIndicator(ENTITY_KAREN);
                    }
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
                    ShowTalkMessage(gText_FestivalEvent_MoonViewing_Choice_KarenAgreesToWatchTogether);
#elif defined(REGION_DE)
                    ShowTalkMessage(gText_FestivalEvent_MoonViewing_Choice_Shared_KarenAndPopuriAgreeToWatchTogether);
#endif
                    break;
                case ENTITY_POPURI:
                    if (!(VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_POPURI_KAI_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_POPURI_KAI_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED))
                    {
                        ShowTalkHeartIndicator(ENTITY_POPURI);
                    }
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
                    ShowTalkMessage(gText_FestivalEvent_MoonViewing_Choice_PopuriAgreesToWatchTogether);
#elif defined(REGION_DE)
                    ShowTalkMessage(gText_FestivalEvent_MoonViewing_Choice_Shared_KarenAndPopuriAgreeToWatchTogether);
#endif
                    break;
                case ENTITY_ANN:
                    if (!(VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ANN_CLIFF_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ANN_CLIFF_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED))
                    {
                        ShowTalkHeartIndicator(ENTITY_ANN);
                    }
                    ShowTalkMessage(gText_FestivalEvent_MoonViewing_Choice_AnnOrMaryAgreesToWatchTogether);
                    break;
                case ENTITY_MARY:
                    if (!(VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_MARY_GRAY_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_MARY_GRAY_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED))
                    {
                        ShowTalkHeartIndicator(ENTITY_MARY);
                    }
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                    ShowTalkMessage(gText_FestivalEvent_MoonViewing_Choice_MaryAgreesToWatchTogether);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
                    ShowTalkMessage(gText_FestivalEvent_MoonViewing_Choice_AnnOrMaryAgreesToWatchTogether);
#endif
                    break;
                case ENTITY_ELLI:
                    if (!(VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ELLI_DOCTOR_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ELLI_DOCTOR_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED))
                    {
                        ShowTalkHeartIndicator(ENTITY_ELLI);
                    }
                    ShowTalkMessage(gText_FestivalEvent_MoonViewing_Choice_ElliAgreesToWatchTogether);
                    break;
            }
            CloseTalkWindow();
            MarkNpcSpokenTo(var_1);
            FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            JumpToScript(EventScript_1243_FestivalEvent_MoonViewing_PartnerDialogueAndClosing);
            break;
        case CHOICE_OPTION_2:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkNameplateCharacter(var_1);
            switch (var_1)
            {
                case ENTITY_KAREN:
                    if (!(VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_RICK_KAREN_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_RICK_KAREN_WEDDING_POPURI_INTRO_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_RICK_KAREN_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED))
                    {
                        ShowTalkHeartIndicator(ENTITY_KAREN);
                    }
                    SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
                    ShowTalkMessage(gText_FestivalEvent_MoonViewing_Choice_HeeHeeYouCanStayUp);
                    break;
                case ENTITY_POPURI:
                    if (!(VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_POPURI_KAI_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_POPURI_KAI_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED))
                    {
                        ShowTalkHeartIndicator(ENTITY_POPURI);
                    }
                    SetTalkPortrait(TALK_PORTRAIT_POPURI_ANGRY);
                    ShowTalkMessage(gText_FestivalEvent_MoonViewing_Choice_EvenThoughTonightsMoonWillBe);
                    break;
                case ENTITY_ANN:
                    if (!(VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ANN_CLIFF_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ANN_CLIFF_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED))
                    {
                        ShowTalkHeartIndicator(ENTITY_ANN);
                    }
                    SetTalkPortrait(TALK_PORTRAIT_ANN_SURPRISED);
                    ShowTalkMessage(gText_FestivalEvent_MoonViewing_Choice_YouDidntComeToWatchThe);
                    break;
                case ENTITY_MARY:
                    if (!(VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_MARY_GRAY_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_MARY_GRAY_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED))
                    {
                        ShowTalkHeartIndicator(ENTITY_MARY);
                    }
                    SetTalkPortrait(TALK_PORTRAIT_MARY_AFRAID);
                    ShowTalkMessage(gText_FestivalEvent_MoonViewing_Choice_WhatAWasteItsOnlyOnce);
                    break;
                case ENTITY_ELLI:
                    if (!(VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED || VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ELLI_DOCTOR_WEDDING_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ELLI_DOCTOR_RIVAL_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED))
                    {
                        ShowTalkHeartIndicator(ENTITY_ELLI);
                    }
                    SetTalkPortrait(TALK_PORTRAIT_ELLI_SURPRISED);
                    ShowTalkMessage(gText_FestivalEvent_MoonViewing_Choice_ThatsTooBadAreYouTired);
                    break;
            }
            CloseTalkWindow();
            FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            OpenTalkWindow();
            ShowTalkMessage(gText_FestivalEvent_MoonViewing_Choice_ChoiceGoToBedEarly);
            CloseTalkWindow();
            DisableScriptedNpcControl();
            ClearEntityEventScript(var_1);
            VarSet(VAR_MOON_VIEWING_FESTIVAL_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            MarkNpcSpokenTo(var_1);
            JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
            break;
    }
}
