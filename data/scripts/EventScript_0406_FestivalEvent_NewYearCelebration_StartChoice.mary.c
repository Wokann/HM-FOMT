#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0406_FestivalEvent_NewYearCelebration_StartChoice.mary.h"

void EventScript_0406_FestivalEvent_NewYearCelebration_StartChoice(void)
{
    int var_0;
    if (GetEntityFacing(ENTITY_PLAYER) == FACING_UP)
    {
        if (VarGet(VAR_NEW_YEAR_RICE_CAKE_FESTIVAL_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
        {
            SetEntityFacing(ENTITY_THOMAS, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_THOMAS_NORMAL);
            SetTalkNameplateCharacter(ENTITY_THOMAS);
            ShowTalkMessage(gText_FestivalEvent_NewYearCelebration_StartChoice_RiceCakeFestivalStartPrompt);
            if (IsPlayerHoldingNothing() == FALSE)
            {
                ShowTalkMessage(gText_FestivalEvent_NewYearCelebration_StartChoice_HoldingItemCannotParticipateInRiceCakeFestival);
            }
            CloseTalkWindow();
            OpenTalkWindow();
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
            var_0 = Show2TalkChoices(gText_FestivalEvent_NewYearCelebration_StartChoice_Shared_RiceCakeAndNoodleFestivalStartChoice, gText_FestivalEvent_NewYearCelebration_StartChoice_Shared_RiceCakeAndNoodleFestivalWaitChoice);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
            var_0 = Show2TalkChoices(gText_FestivalEvent_NewYearCelebration_StartChoice_ChoiceStartRiceCakeFestival, gText_FestivalEvent_NewYearCelebration_StartChoice_ChoiceWaitBeforeRiceCakeFestival);
#endif
            switch (var_0)
            {
                case CHOICE_OPTION_1:
                    CloseTalkWindow();
                    OpenTalkWindow();
                    SetTalkPortrait(TALK_PORTRAIT_THOMAS_HAPPY);
                    SetTalkNameplateCharacter(ENTITY_THOMAS);
                    ShowTalkMessage(gText_FestivalEvent_NewYearCelebration_StartChoice_ThomasStartsRiceCakeFestival);
                    CloseTalkWindow();
                    MarkNpcSpokenTo(ENTITY_THOMAS);
                    FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                    JumpToScript(EventScript_1066_FestivalEvent_NewYearRiceCakeFestival_Meal);
                    break;
                case CHOICE_OPTION_2:
                    CloseTalkWindow();
                    OpenTalkWindow();
                    SetTalkPortrait(TALK_PORTRAIT_THOMAS_NORMAL);
                    SetTalkNameplateCharacter(ENTITY_THOMAS);
                    ShowTalkMessage(gText_FestivalEvent_NewYearCelebration_StartChoice_ThomasWaitsToStartRiceCakeFestival);
                    CloseTalkWindow();
                    MarkNpcSpokenTo(ENTITY_THOMAS);
                    SetEntityFacing(ENTITY_THOMAS, FACING_DOWN);
                    break;
            }
        }
        else
        {
            if (VarGet(VAR_NEW_YEARS_EVE_NOODLE_FESTIVAL_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
            {
                SetEntityFacing(ENTITY_THOMAS, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_THOMAS_NORMAL);
                SetTalkNameplateCharacter(ENTITY_THOMAS);
                ShowTalkMessage(gText_FestivalEvent_NewYearCelebration_StartChoice_NewYearsEveNoodleFestivalStartPrompt);
                if (IsPlayerHoldingNothing() == FALSE)
                {
                    ShowTalkMessage(gText_FestivalEvent_NewYearCelebration_StartChoice_HoldingItemCannotEatAtNoodleFestival);
                }
                CloseTalkWindow();
                OpenTalkWindow();
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                var_0 = Show2TalkChoices(gText_FestivalEvent_NewYearCelebration_StartChoice_Shared_RiceCakeAndNoodleFestivalStartChoice, gText_FestivalEvent_NewYearCelebration_StartChoice_Shared_RiceCakeAndNoodleFestivalWaitChoice);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
                var_0 = Show2TalkChoices(gText_FestivalEvent_NewYearCelebration_StartChoice_ChoiceStartNoodleFestivalMeal, gText_FestivalEvent_NewYearCelebration_StartChoice_ChoiceWaitBeforeNoodleFestivalMeal);
#endif
                switch (var_0)
                {
                    case CHOICE_OPTION_1:
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkPortrait(TALK_PORTRAIT_THOMAS_HAPPY);
                        SetTalkNameplateCharacter(ENTITY_THOMAS);
                        ShowTalkMessage(gText_FestivalEvent_NewYearCelebration_StartChoice_ThomasStartsNoodleFestivalMeal);
                        CloseTalkWindow();
                        MarkNpcSpokenTo(ENTITY_THOMAS);
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        JumpToScript(EventScript_1309_FestivalEvent_NewYearsEve_NoodleFestivalMeal);
                        break;
                    case CHOICE_OPTION_2:
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkPortrait(TALK_PORTRAIT_THOMAS_NORMAL);
                        SetTalkNameplateCharacter(ENTITY_THOMAS);
                        ShowTalkMessage(gText_FestivalEvent_NewYearCelebration_StartChoice_ThomasWaitsToStartNoodleFestivalMeal);
                        CloseTalkWindow();
                        MarkNpcSpokenTo(ENTITY_THOMAS);
                        SetEntityFacing(ENTITY_THOMAS, FACING_DOWN);
                        break;
                }
            }
        }
    }
    else
    {
        OpenTalkWindow();
        ShowInstantTalkMessage(gText_FestivalEvent_NewYearCelebration_StartChoice_LongTableDescription);
        CloseTalkWindow();
    }
}
