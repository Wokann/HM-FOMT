#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1031_DebugEvent_CharacterAffectionEditor.mary.h"

void EventScript_1031_DebugEvent_CharacterAffectionEditor(void)
{
    int var_0, var_1, var_2;
    var_1 = 0;
    OpenTalkWindow();
    do
    {
        SetTalkNameplateText(gText_DebugEvent_CharacterAffectionEditor_MainMenuPrompt);
        var_0 = Show5TalkChoices(gText_DebugEvent_CharacterAffectionEditor_EditMarriageCandidateLove, gText_DebugEvent_CharacterAffectionEditor_EditNpcFriendship, gText_DebugEvent_CharacterAffectionEditor_RunDebugEvent1, gText_DebugEvent_CharacterAffectionEditor_RunDebugEvent2, gText_DebugEvent_CharacterAffectionEditor_Exit);
        switch (var_0)
        {
            case CHOICE_OPTION_1:
                do
                {
                    SetTalkNameplateText(gText_DebugEvent_CharacterAffectionEditor_EditMarriageCandidateLove);
                    var_0 = Show6TalkChoices(gText_DebugEvent_CharacterAffectionEditor_Popuri, gText_DebugEvent_CharacterAffectionEditor_Ann, gText_DebugEvent_CharacterAffectionEditor_Elli, gText_DebugEvent_CharacterAffectionEditor_Mary, gText_DebugEvent_CharacterAffectionEditor_Karen, gText_DebugEvent_CharacterAffectionEditor_HGoddess);
                    switch (var_0)
                    {
                        case CHOICE_OPTION_1:
                            SetTalkPortrait(TALK_PORTRAIT_POPURI_NORMAL);
                            SetTalkNameplateCharacter(ENTITY_POPURI);
                            do
                            {
                                SetTextVariableToNumber(TEXT_VARIABLE_1, GetMarriageCandidateLove(ENTITY_POPURI));
                                var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_PopurisLoveValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseLoveBy1000, gText_DebugEvent_CharacterAffectionEditor_DecreaseLoveBy1000, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToMainMenu);
                                switch (var_0)
                                {
                                    case PROMPT_CHOICE_OPTION_1:
                                        AddMarriageCandidateLove(ENTITY_POPURI, 1000);
                                        var_2 = 0;
                                        break;
                                    case PROMPT_CHOICE_OPTION_2:
                                        AddMarriageCandidateLove(ENTITY_POPURI, mary_negated_int(-1000));
                                        var_2 = 0;
                                        break;
                                    case PROMPT_CHOICE_OPTION_3:
                                        ClearTalkPortrait();
                                        var_2 = 10;
                                        break;
                                    case PROMPT_CHOICE_OPTION_4:
                                        ClearTalkPortrait();
                                        var_2 = 1;
                                        break;
                                }
                            }
                            while (var_2 == 0);
                            if (var_2 == 1)
                            {
                                var_2 = 1;
                            }
                            else
                            {
                                var_2 = 0;
                            }
                            break;
                        case CHOICE_OPTION_2:
                            SetTalkPortrait(TALK_PORTRAIT_ANN_NORMAL);
                            SetTalkNameplateCharacter(ENTITY_ANN);
                            do
                            {
                                SetTextVariableToNumber(TEXT_VARIABLE_1, GetMarriageCandidateLove(ENTITY_ANN));
                                var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_AnnsLoveValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseLoveBy1000, gText_DebugEvent_CharacterAffectionEditor_DecreaseLoveBy1000, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToMainMenu);
                                switch (var_0)
                                {
                                    case PROMPT_CHOICE_OPTION_1:
                                        AddMarriageCandidateLove(ENTITY_ANN, 1000);
                                        var_2 = 0;
                                        break;
                                    case PROMPT_CHOICE_OPTION_2:
                                        AddMarriageCandidateLove(ENTITY_ANN, mary_negated_int(-1000));
                                        var_2 = 0;
                                        break;
                                    case PROMPT_CHOICE_OPTION_3:
                                        ClearTalkPortrait();
                                        var_2 = 10;
                                        break;
                                    case PROMPT_CHOICE_OPTION_4:
                                        ClearTalkPortrait();
                                        var_2 = 1;
                                        break;
                                }
                            }
                            while (var_2 == 0);
                            if (var_2 == 1)
                            {
                                var_2 = 1;
                            }
                            else
                            {
                                var_2 = 0;
                            }
                            break;
                        case CHOICE_OPTION_3:
                            SetTalkPortrait(TALK_PORTRAIT_ELLI_NORMAL);
                            SetTalkNameplateCharacter(ENTITY_ELLI);
                            do
                            {
                                SetTextVariableToNumber(TEXT_VARIABLE_1, GetMarriageCandidateLove(ENTITY_ELLI));
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                                var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_EllisLoveValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseLoveBy1000, gText_DebugEvent_CharacterAffectionEditor_DecreaseLoveBy1000, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToMainMenu);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
                                var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_EllisLoveValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseLoveBy1000_2, gText_DebugEvent_CharacterAffectionEditor_DecreaseLoveBy1000_2, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToMainMenu);
#endif
                                switch (var_0)
                                {
                                    case PROMPT_CHOICE_OPTION_1:
                                        AddMarriageCandidateLove(ENTITY_ELLI, 1000);
                                        var_2 = 0;
                                        break;
                                    case PROMPT_CHOICE_OPTION_2:
                                        AddMarriageCandidateLove(ENTITY_ELLI, mary_negated_int(-1000));
                                        var_2 = 0;
                                        break;
                                    case PROMPT_CHOICE_OPTION_3:
                                        ClearTalkPortrait();
                                        var_2 = 10;
                                        break;
                                    case PROMPT_CHOICE_OPTION_4:
                                        ClearTalkPortrait();
                                        var_2 = 1;
                                        break;
                                }
                            }
                            while (var_2 == 0);
                            if (var_2 == 1)
                            {
                                var_2 = 1;
                            }
                            else
                            {
                                var_2 = 0;
                            }
                            break;
                        case CHOICE_OPTION_4:
                            SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
                            SetTalkNameplateCharacter(ENTITY_MARY);
                            do
                            {
                                SetTextVariableToNumber(TEXT_VARIABLE_1, GetMarriageCandidateLove(ENTITY_MARY));
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                                var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_MarysLoveValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseLoveBy1000, gText_DebugEvent_CharacterAffectionEditor_DecreaseLoveBy1000, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToMainMenu);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
                                var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_MarysLoveValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseLoveBy1000_2, gText_DebugEvent_CharacterAffectionEditor_DecreaseLoveBy1000_2, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToMainMenu);
#endif
                                switch (var_0)
                                {
                                    case PROMPT_CHOICE_OPTION_1:
                                        AddMarriageCandidateLove(ENTITY_MARY, 1000);
                                        var_2 = 0;
                                        break;
                                    case PROMPT_CHOICE_OPTION_2:
                                        AddMarriageCandidateLove(ENTITY_MARY, mary_negated_int(-1000));
                                        var_2 = 0;
                                        break;
                                    case PROMPT_CHOICE_OPTION_3:
                                        ClearTalkPortrait();
                                        var_2 = 10;
                                        break;
                                    case PROMPT_CHOICE_OPTION_4:
                                        ClearTalkPortrait();
                                        var_2 = 1;
                                        break;
                                }
                            }
                            while (var_2 == 0);
                            if (var_2 == 1)
                            {
                                var_2 = 1;
                            }
                            else
                            {
                                var_2 = 0;
                            }
                            break;
                        case CHOICE_OPTION_5:
                            SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
                            SetTalkNameplateCharacter(ENTITY_KAREN);
                            do
                            {
                                SetTextVariableToNumber(TEXT_VARIABLE_1, GetMarriageCandidateLove(ENTITY_KAREN));
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                                var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_KarensLoveValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseLoveBy1000, gText_DebugEvent_CharacterAffectionEditor_DecreaseLoveBy1000, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToMainMenu);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
                                var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_KarensLoveValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseLoveBy1000_2, gText_DebugEvent_CharacterAffectionEditor_DecreaseLoveBy1000_2, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToMainMenu);
#endif
                                switch (var_0)
                                {
                                    case PROMPT_CHOICE_OPTION_1:
                                        AddMarriageCandidateLove(ENTITY_KAREN, 1000);
                                        var_2 = 0;
                                        break;
                                    case PROMPT_CHOICE_OPTION_2:
                                        AddMarriageCandidateLove(ENTITY_KAREN, mary_negated_int(-1000));
                                        var_2 = 0;
                                        break;
                                    case PROMPT_CHOICE_OPTION_3:
                                        ClearTalkPortrait();
                                        var_2 = 10;
                                        break;
                                    case PROMPT_CHOICE_OPTION_4:
                                        ClearTalkPortrait();
                                        var_2 = 1;
                                        break;
                                }
                            }
                            while (var_2 == 0);
                            if (var_2 == 1)
                            {
                                var_2 = 1;
                            }
                            else
                            {
                                var_2 = 0;
                            }
                            break;
                        case CHOICE_OPTION_6:
                            SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_NORMAL);
                            SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
                            do
                            {
                                SetTextVariableToNumber(TEXT_VARIABLE_1, GetMarriageCandidateLove(ENTITY_HARVEST_GODDESS));
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                                var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_GoddessLoveValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseLoveBy1000, gText_DebugEvent_CharacterAffectionEditor_DecreaseLoveBy1000, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToMainMenu);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
                                var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_GoddessLoveValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseLoveBy1000_2, gText_DebugEvent_CharacterAffectionEditor_DecreaseLoveBy1000_2, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToMainMenu);
#endif
                                switch (var_0)
                                {
                                    case PROMPT_CHOICE_OPTION_1:
                                        AddMarriageCandidateLove(ENTITY_HARVEST_GODDESS, 1000);
                                        var_2 = 0;
                                        break;
                                    case PROMPT_CHOICE_OPTION_2:
                                        AddMarriageCandidateLove(ENTITY_HARVEST_GODDESS, mary_negated_int(-1000));
                                        var_2 = 0;
                                        break;
                                    case PROMPT_CHOICE_OPTION_3:
                                        ClearTalkPortrait();
                                        var_2 = 10;
                                        break;
                                    case PROMPT_CHOICE_OPTION_4:
                                        ClearTalkPortrait();
                                        var_2 = 1;
                                        break;
                                }
                            }
                            while (var_2 == 0);
                            if (var_2 == 1)
                            {
                                var_2 = 1;
                            }
                            else
                            {
                                var_2 = 0;
                            }
                            break;
                    }
                }
                while (var_2 == 0);
                var_2 = 0;
                break;
            case CHOICE_OPTION_2:
                do
                {
                    switch (var_1)
                    {
                        case 0:
                            SetTalkNameplateText(gText_DebugEvent_CharacterAffectionEditor_PageIndicator01Of11);
                            var_0 = Show6TalkChoices(gText_DebugEvent_CharacterAffectionEditor_PreviousPage, gText_DebugEvent_CharacterAffectionEditor_Lillia, gText_DebugEvent_CharacterAffectionEditor_Rick, gText_DebugEvent_CharacterAffectionEditor_NextPage, gText_DebugEvent_CharacterAffectionEditor_Popuri, gText_DebugEvent_CharacterAffectionEditor_Kai);
                            switch (var_0)
                            {
                                case CHOICE_OPTION_1:
                                    var_1 = 10;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_2:
                                    SetTalkPortrait(TALK_PORTRAIT_LILLIA_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_LILLIA);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_LILLIA));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_LilliasAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_LILLIA, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_LILLIA, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_3:
                                    SetTalkPortrait(TALK_PORTRAIT_RICK_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_RICK);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_RICK));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_RicksAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_RICK, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_RICK, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_4:
                                    var_1 = 1;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_5:
                                    SetTalkPortrait(TALK_PORTRAIT_POPURI_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_POPURI);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_POPURI));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_PopurisAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_POPURI, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_POPURI, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_6:
                                    SetTalkPortrait(TALK_PORTRAIT_KAI_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_KAI);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_KAI));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_KaisAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_KAI, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_KAI, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                            }
                            break;
                        case 1:
                            SetTalkNameplateText(gText_DebugEvent_CharacterAffectionEditor_PageIndicator02Of11);
                            var_0 = Show6TalkChoices(gText_DebugEvent_CharacterAffectionEditor_PreviousPage, gText_DebugEvent_CharacterAffectionEditor_Doctor, gText_DebugEvent_CharacterAffectionEditor_Elli, gText_DebugEvent_CharacterAffectionEditor_NextPage, gText_DebugEvent_CharacterAffectionEditor_Stu, gText_DebugEvent_CharacterAffectionEditor_Ellen);
                            switch (var_0)
                            {
                                case CHOICE_OPTION_1:
                                    var_1 = 0;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_2:
                                    SetTalkPortrait(TALK_PORTRAIT_DOCTOR_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_DOCTOR);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_DOCTOR));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_DoctorsAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_DOCTOR, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_DOCTOR, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_3:
                                    SetTalkPortrait(TALK_PORTRAIT_ELLI_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_ELLI);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_ELLI));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_EllisAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_ELLI, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_ELLI, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_4:
                                    var_1 = 2;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_5:
                                    SetTalkPortrait(TALK_PORTRAIT_STU_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_STU);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_STU));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_StusAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_STU, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_STU, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_6:
                                    SetTalkPortrait(TALK_PORTRAIT_ELLEN_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_ELLEN);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_ELLEN));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_EllensAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_ELLEN, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_ELLEN, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                            }
                            break;
                        case 2:
                            SetTalkNameplateText(gText_DebugEvent_CharacterAffectionEditor_PageIndicator03Of11);
                            var_0 = Show6TalkChoices(gText_DebugEvent_CharacterAffectionEditor_PreviousPage, gText_DebugEvent_CharacterAffectionEditor_Karen, gText_DebugEvent_CharacterAffectionEditor_Jeff, gText_DebugEvent_CharacterAffectionEditor_NextPage, gText_DebugEvent_CharacterAffectionEditor_Sasha, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                            switch (var_0)
                            {
                                case CHOICE_OPTION_1:
                                    var_1 = 1;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_2:
                                    SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_KAREN);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_KAREN));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_KarensAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_KAREN, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_KAREN, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_3:
                                    SetTalkPortrait(TALK_PORTRAIT_JEFF_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_JEFF);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_JEFF));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_JeffsAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_JEFF, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_JEFF, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_4:
                                    var_1 = 3;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_5:
                                    SetTalkPortrait(TALK_PORTRAIT_SASHA_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_SASHA);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_SASHA));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_SashasAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_SASHA, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_SASHA, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_6:
                                    ClearTalkPortrait();
                                    var_2 = 1;
                                    break;
                            }
                            break;
                        case 3:
                            SetTalkNameplateText(gText_DebugEvent_CharacterAffectionEditor_PageIndicator04Of11);
                            var_0 = Show6TalkChoices(gText_DebugEvent_CharacterAffectionEditor_PreviousPage, gText_DebugEvent_CharacterAffectionEditor_Barley, gText_DebugEvent_CharacterAffectionEditor_May, gText_DebugEvent_CharacterAffectionEditor_NextPage, gText_DebugEvent_CharacterAffectionEditor_Saibara, gText_DebugEvent_CharacterAffectionEditor_Gray);
                            switch (var_0)
                            {
                                case CHOICE_OPTION_1:
                                    var_1 = 2;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_2:
                                    SetTalkPortrait(TALK_PORTRAIT_BARLEY_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_BARLEY);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_BARLEY));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_BarleysAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_BARLEY, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_BARLEY, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_3:
                                    SetTalkPortrait(TALK_PORTRAIT_MAY_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_MAY);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_MAY));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_MaysAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_MAY, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_MAY, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_4:
                                    var_1 = 4;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_5:
                                    SetTalkPortrait(TALK_PORTRAIT_SAIBARA_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_SAIBARA);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_SAIBARA));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_SaibarasAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_SAIBARA, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_SAIBARA, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_6:
                                    SetTalkPortrait(TALK_PORTRAIT_GRAY_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_GRAY);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_GRAY));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_GraysAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_GRAY, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_GRAY, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                            }
                            break;
                        case 4:
                            SetTalkNameplateText(gText_DebugEvent_CharacterAffectionEditor_PageIndicator05Of11);
                            var_0 = Show6TalkChoices(gText_DebugEvent_CharacterAffectionEditor_PreviousPage, gText_DebugEvent_CharacterAffectionEditor_Duke, gText_DebugEvent_CharacterAffectionEditor_Manna, gText_DebugEvent_CharacterAffectionEditor_NextPage, gText_DebugEvent_CharacterAffectionEditor_Thomas, gText_DebugEvent_CharacterAffectionEditor_Harris);
                            switch (var_0)
                            {
                                case CHOICE_OPTION_1:
                                    var_1 = 3;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_2:
                                    SetTalkPortrait(TALK_PORTRAIT_DUKE_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_DUKE);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_DUKE));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_DukesAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_DUKE, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_DUKE, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_3:
                                    SetTalkPortrait(TALK_PORTRAIT_MANNA_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_MANNA);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_MANNA));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_MannasAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_MANNA, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_MANNA, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_4:
                                    var_1 = 5;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_5:
                                    SetTalkPortrait(TALK_PORTRAIT_THOMAS_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_THOMAS);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_THOMAS));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_ThomassAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_THOMAS, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_THOMAS, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_6:
                                    SetTalkPortrait(TALK_PORTRAIT_HARRIS_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_HARRIS);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_HARRIS));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_HarrissAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_HARRIS, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_HARRIS, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                            }
                            break;
                        case 5:
                            SetTalkNameplateText(gText_DebugEvent_CharacterAffectionEditor_PageIndicator06Of11);
                            var_0 = Show6TalkChoices(gText_DebugEvent_CharacterAffectionEditor_PreviousPage, gText_DebugEvent_CharacterAffectionEditor_Basil, gText_DebugEvent_CharacterAffectionEditor_Anna, gText_DebugEvent_CharacterAffectionEditor_NextPage, gText_DebugEvent_CharacterAffectionEditor_Mary, gText_DebugEvent_CharacterAffectionEditor_Carter);
                            switch (var_0)
                            {
                                case CHOICE_OPTION_1:
                                    var_1 = 4;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_2:
                                    SetTalkPortrait(TALK_PORTRAIT_BASIL_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_BASIL);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_BASIL));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_BasilsAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_BASIL, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_BASIL, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_3:
                                    SetTalkPortrait(TALK_PORTRAIT_ANNA_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_ANNA);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_ANNA));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_AnnasAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_ANNA, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_ANNA, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_4:
                                    var_1 = 6;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_5:
                                    SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_MARY);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_MARY));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_MarysAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_MARY, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_MARY, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_6:
                                    SetTalkPortrait(TALK_PORTRAIT_CARTER_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_CARTER);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_CARTER));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_CartersAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_CARTER, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_CARTER, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                            }
                            break;
                        case 6:
                            SetTalkNameplateText(gText_DebugEvent_CharacterAffectionEditor_PageIndicator07Of11);
                            var_0 = Show6TalkChoices(gText_DebugEvent_CharacterAffectionEditor_PreviousPage, gText_DebugEvent_CharacterAffectionEditor_Doug, gText_DebugEvent_CharacterAffectionEditor_Ann, gText_DebugEvent_CharacterAffectionEditor_NextPage, gText_DebugEvent_CharacterAffectionEditor_Cliff, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                            switch (var_0)
                            {
                                case CHOICE_OPTION_1:
                                    var_1 = 5;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_2:
                                    SetTalkPortrait(TALK_PORTRAIT_DOUG_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_DOUG);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_DOUG));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_DougsAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_DOUG, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_DOUG, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_3:
                                    SetTalkPortrait(TALK_PORTRAIT_ANN_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_ANN);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_ANN));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_AnnsAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_ANN, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_ANN, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_4:
                                    var_1 = 7;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_5:
                                    SetTalkPortrait(TALK_PORTRAIT_CLIFF_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_CLIFF);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_CLIFF));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_CliffsAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_CLIFF, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_CLIFF, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_6:
                                    ClearTalkPortrait();
                                    var_2 = 1;
                                    break;
                            }
                            break;
                        case 7:
                            SetTalkNameplateText(gText_DebugEvent_CharacterAffectionEditor_PageIndicator08Of11);
                            var_0 = Show6TalkChoices(gText_DebugEvent_CharacterAffectionEditor_PreviousPage, gText_DebugEvent_CharacterAffectionEditor_Won, gText_DebugEvent_CharacterAffectionEditor_Gourmet, gText_DebugEvent_CharacterAffectionEditor_NextPage, gText_DebugEvent_CharacterAffectionEditor_Gotz, gText_DebugEvent_CharacterAffectionEditor_Zack);
                            switch (var_0)
                            {
                                case CHOICE_OPTION_1:
                                    var_1 = 6;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_2:
                                    SetTalkPortrait(TALK_PORTRAIT_WON_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_WON);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_WON));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_WonsAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_WON, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_WON, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_3:
                                    SetTalkPortrait(TALK_PORTRAIT_GOURMET_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_GOURMET);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_GOURMET));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_GourmetsAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_GOURMET, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_GOURMET, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_4:
                                    var_1 = 8;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_5:
                                    SetTalkPortrait(TALK_PORTRAIT_GOTZ_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_GOTZ);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_GOTZ));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_GotzsAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_GOTZ, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_GOTZ, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_6:
                                    SetTalkPortrait(TALK_PORTRAIT_ZACK_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_ZACK);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_ZACK));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_ZacksAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_ZACK, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_ZACK, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                            }
                            break;
                        case 8:
                            SetTalkNameplateText(gText_DebugEvent_CharacterAffectionEditor_PageIndicator09Of11);
                            var_0 = Show6TalkChoices(gText_DebugEvent_CharacterAffectionEditor_PreviousPage, gText_DebugEvent_CharacterAffectionEditor_HGoddess, gText_DebugEvent_CharacterAffectionEditor_Staid, gText_DebugEvent_CharacterAffectionEditor_NextPage, gText_DebugEvent_CharacterAffectionEditor_Nappy, gText_DebugEvent_CharacterAffectionEditor_Bold);
                            switch (var_0)
                            {
                                case CHOICE_OPTION_1:
                                    var_1 = 7;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_2:
                                    SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_HARVEST_GODDESS));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_GoddessAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_HARVEST_GODDESS, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_HARVEST_GODDESS, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_3:
                                    SetTalkPortrait(TALK_PORTRAIT_STAID_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_STAID);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_STAID));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_StaidsAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_STAID, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_STAID, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_4:
                                    var_1 = 9;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_5:
                                    SetTalkPortrait(TALK_PORTRAIT_NAPPY_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_NAPPY);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_NAPPY));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_NappysAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_NAPPY, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_NAPPY, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_6:
                                    SetTalkPortrait(TALK_PORTRAIT_BOLD_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_BOLD);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_BOLD));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_BoldsAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_BOLD, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_BOLD, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                            }
                            break;
                        case 9:
                            SetTalkNameplateText(gText_DebugEvent_CharacterAffectionEditor_PageIndicator10Of11);
                            var_0 = Show6TalkChoices(gText_DebugEvent_CharacterAffectionEditor_PreviousPage, gText_DebugEvent_CharacterAffectionEditor_Chef, gText_DebugEvent_CharacterAffectionEditor_Aqua, gText_DebugEvent_CharacterAffectionEditor_NextPage, gText_DebugEvent_CharacterAffectionEditor_Hoggy, gText_DebugEvent_CharacterAffectionEditor_Timid);
                            switch (var_0)
                            {
                                case CHOICE_OPTION_1:
                                    var_1 = 8;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_2:
                                    SetTalkPortrait(TALK_PORTRAIT_CHEF_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_CHEF);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_CHEF));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_ChefsAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_CHEF, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_CHEF, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_3:
                                    SetTalkPortrait(TALK_PORTRAIT_AQUA_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_AQUA);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_AQUA));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_AquasAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_AQUA, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_AQUA, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_4:
                                    var_1 = 10;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_5:
                                    SetTalkPortrait(TALK_PORTRAIT_HOGGY_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_HOGGY);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_HOGGY));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_HoggysAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_HOGGY, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_HOGGY, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_6:
                                    SetTalkPortrait(TALK_PORTRAIT_TIMID_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_TIMID);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_TIMID));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_TimidsAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_TIMID, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_TIMID, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                            }
                            break;
                        case 10:
                            SetTalkNameplateText(gText_DebugEvent_CharacterAffectionEditor_PageIndicator11Of11);
                            var_0 = Show6TalkChoices(gText_DebugEvent_CharacterAffectionEditor_PreviousPage, gText_DebugEvent_CharacterAffectionEditor_Van, gText_DebugEvent_CharacterAffectionEditor_LouOrRuby, gText_DebugEvent_CharacterAffectionEditor_NextPage, gText_DebugEvent_CharacterAffectionEditor_Child, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                            switch (var_0)
                            {
                                case CHOICE_OPTION_1:
                                    var_1 = 9;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_2:
                                    SetTalkPortrait(TALK_PORTRAIT_VAN_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_VAN);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_VAN));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_VansAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_VAN, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_VAN, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_3:
                                    SetTalkPortrait(TALK_PORTRAIT_LOU_OR_RUBY_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_LOU_OR_RUBY);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_LOU_OR_RUBY));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_LouOrRubysAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_LOU_OR_RUBY, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_LOU_OR_RUBY, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_4:
                                    var_1 = 0;
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_5:
                                    SetTalkPortrait(TALK_PORTRAIT_BABY_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_CHILD);
                                    do
                                    {
                                        SetTextVariableToNumber(TEXT_VARIABLE_1, GetNpcFriendship(ENTITY_CHILD));
                                        var_0 = ShowTalkPromptWith4Choices(gText_DebugEvent_CharacterAffectionEditor_ChildsAffectionValueDisplay, gText_DebugEvent_CharacterAffectionEditor_IncreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_DecreaseFriendshipBy10, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList, gText_DebugEvent_CharacterAffectionEditor_ReturnToCharacterList);
                                        switch (var_0)
                                        {
                                            case PROMPT_CHOICE_OPTION_1:
                                                AddNpcFriendship(ENTITY_CHILD, 10);
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_2:
                                                AddNpcFriendship(ENTITY_CHILD, mary_negated_int(-10));
                                                var_2 = 0;
                                                break;
                                            case PROMPT_CHOICE_OPTION_3:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                            case PROMPT_CHOICE_OPTION_4:
                                                ClearTalkPortrait();
                                                var_2 = 10;
                                                break;
                                        }
                                    }
                                    while (var_2 == 0);
                                    var_2 = 0;
                                    break;
                                case CHOICE_OPTION_6:
                                    ClearTalkPortrait();
                                    var_2 = 1;
                                    break;
                            }
                            break;
                    }
                }
                while (var_2 == 0);
                var_2 = 0;
                break;
            case CHOICE_OPTION_3:
                CloseTalkWindow();
                JumpToScript(EventScript_0424_DebugEvent_HarvestGoddessAndSpritesProcession);
                break;
            case CHOICE_OPTION_4:
                CloseTalkWindow();
                JumpToScript(EventScript_0423_TutorialEvent_Shopping_BuyItemsAtStoreCounter);
                break;
            case CHOICE_OPTION_5:
                var_2 = 10;
                break;
        }
    }
    while (var_2 == 0);
    CloseTalkWindow();
}
