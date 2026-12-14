#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0318_SystemMenu_RecipeBook.mary.h"

void EventScript_0318_SystemMenu_RecipeBook(void)
{
    int var_0;
    if (VarGet(VAR_YEAR) == 1)
    {
        FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
        ShowReferencePage(REFERENCE_PAGE_ACQUIRING_A_KITCHEN);
        FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    }
    else
    {
        if (VarGet(VAR_YEAR) <= 3)
        {
            OpenTalkWindow();
            var_0 = Show3TalkChoices(gText_SystemMenu_RecipeBook_KitchenAcquisitionOption, gText_SystemMenu_RecipeBook_MenuPage1, gText_SystemMenu_RecipeBook_Exit);
            switch (var_0)
            {
                case CHOICE_OPTION_1:
                    CloseTalkWindow();
                    FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                    ShowReferencePage(REFERENCE_PAGE_ACQUIRING_A_KITCHEN);
                    FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                    break;
                case CHOICE_OPTION_2:
                    CloseTalkWindow();
                    FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                    ShowReferencePage(REFERENCE_PAGE_COOKBOOK_1);
                    FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                    break;
                case CHOICE_OPTION_3:
                    CloseTalkWindow();
                    return;
                mary_dead_jump:
            }
        }
        else
        {
            if (VarGet(VAR_YEAR) <= 5)
            {
                OpenTalkWindow();
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                var_0 = Show4TalkChoices(gText_SystemMenu_RecipeBook_KitchenAcquisitionOption, gText_SystemMenu_RecipeBook_MenuPage1, gText_SystemMenu_RecipeBook_MenuPage2, gText_SystemMenu_RecipeBook_Exit);
#elif defined(REGION_US) || defined(REGION_EU)
                var_0 = Show4TalkChoices(gText_SystemMenu_RecipeBook_KitchenAcquisitionOption, gText_SystemMenu_RecipeBook_MenuPage1_2, gText_SystemMenu_RecipeBook_MenuPage2_2, gText_SystemMenu_RecipeBook_Exit);
#elif defined(REGION_DE)
                var_0 = Show4TalkChoices(gText_SystemMenu_RecipeBook_KitchenAcquisitionOption_2, gText_SystemMenu_RecipeBook_MenuPage1, gText_SystemMenu_RecipeBook_MenuPage2, gText_SystemMenu_RecipeBook_Exit);
#endif
                switch (var_0)
                {
                    case CHOICE_OPTION_1:
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        ShowReferencePage(REFERENCE_PAGE_ACQUIRING_A_KITCHEN);
                        FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        break;
                    case CHOICE_OPTION_2:
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        ShowReferencePage(REFERENCE_PAGE_COOKBOOK_1);
                        FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        break;
                    case CHOICE_OPTION_3:
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        ShowReferencePage(REFERENCE_PAGE_COOKBOOK_2);
                        FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        break;
                    case CHOICE_OPTION_4:
                        CloseTalkWindow();
                        return;
                    mary_dead_jump:
                }
            }
            else
            {
                if (VarGet(VAR_YEAR) <= 10)
                {
                    OpenTalkWindow();
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                    var_0 = Show5TalkChoices(gText_SystemMenu_RecipeBook_KitchenAcquisitionOption, gText_SystemMenu_RecipeBook_MenuPage1, gText_SystemMenu_RecipeBook_MenuPage2, gText_SystemMenu_RecipeBook_MenuPage3, gText_SystemMenu_RecipeBook_Exit);
#elif defined(REGION_US) || defined(REGION_EU)
                    var_0 = Show5TalkChoices(gText_SystemMenu_RecipeBook_KitchenAcquisitionOption, gText_SystemMenu_RecipeBook_MenuPage1_2, gText_SystemMenu_RecipeBook_MenuPage2_2, gText_SystemMenu_RecipeBook_MenuPage3_2, gText_SystemMenu_RecipeBook_Exit);
#elif defined(REGION_DE)
                    var_0 = Show5TalkChoices(gText_SystemMenu_RecipeBook_KitchenAcquisitionOption_2, gText_SystemMenu_RecipeBook_MenuPage1, gText_SystemMenu_RecipeBook_MenuPage2, gText_SystemMenu_RecipeBook_MenuPage3, gText_SystemMenu_RecipeBook_Exit);
#endif
                    switch (var_0)
                    {
                        case CHOICE_OPTION_1:
                            CloseTalkWindow();
                            FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            ShowReferencePage(REFERENCE_PAGE_ACQUIRING_A_KITCHEN);
                            FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            break;
                        case CHOICE_OPTION_2:
                            CloseTalkWindow();
                            FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            ShowReferencePage(REFERENCE_PAGE_COOKBOOK_1);
                            FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            break;
                        case CHOICE_OPTION_3:
                            CloseTalkWindow();
                            FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            ShowReferencePage(REFERENCE_PAGE_COOKBOOK_2);
                            FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            break;
                        case CHOICE_OPTION_4:
                            CloseTalkWindow();
                            FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            ShowReferencePage(REFERENCE_PAGE_COOKBOOK_3);
                            FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            break;
                        case CHOICE_OPTION_5:
                            CloseTalkWindow();
                            return;
                        mary_dead_jump:
                    }
                }
                else
                {
                    OpenTalkWindow();
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
                    var_0 = Show6TalkChoices(gText_SystemMenu_RecipeBook_KitchenAcquisitionOption, gText_SystemMenu_RecipeBook_MenuPage1, gText_SystemMenu_RecipeBook_MenuPage2, gText_SystemMenu_RecipeBook_MenuPage3, gText_SystemMenu_RecipeBook_MenuPage4, gText_SystemMenu_RecipeBook_Exit);
#elif defined(REGION_DE)
                    var_0 = Show6TalkChoices(gText_SystemMenu_RecipeBook_KitchenAcquisitionOption_2, gText_SystemMenu_RecipeBook_MenuPage1, gText_SystemMenu_RecipeBook_MenuPage2, gText_SystemMenu_RecipeBook_MenuPage3, gText_SystemMenu_RecipeBook_MenuPage4, gText_SystemMenu_RecipeBook_Exit);
#endif
                    switch (var_0)
                    {
                        case CHOICE_OPTION_1:
                            CloseTalkWindow();
                            FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            ShowReferencePage(REFERENCE_PAGE_ACQUIRING_A_KITCHEN);
                            FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            break;
                        case CHOICE_OPTION_2:
                            CloseTalkWindow();
                            FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            ShowReferencePage(REFERENCE_PAGE_COOKBOOK_1);
                            FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            break;
                        case CHOICE_OPTION_3:
                            CloseTalkWindow();
                            FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            ShowReferencePage(REFERENCE_PAGE_COOKBOOK_2);
                            FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            break;
                        case CHOICE_OPTION_4:
                            CloseTalkWindow();
                            FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            ShowReferencePage(REFERENCE_PAGE_COOKBOOK_3);
                            FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            break;
                        case CHOICE_OPTION_5:
                            CloseTalkWindow();
                            FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            ShowReferencePage(REFERENCE_PAGE_COOKBOOK_4);
                            FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            break;
                        case CHOICE_OPTION_6:
                            CloseTalkWindow();
                            return;
                        mary_dead_jump:
                    }
                }
            }
        }
    }
}
