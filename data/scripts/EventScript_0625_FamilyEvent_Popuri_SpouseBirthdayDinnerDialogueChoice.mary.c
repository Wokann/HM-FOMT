#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0625_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice.mary.h"

void EventScript_0625_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice(void)
{
    int var_0;
    SetEntityFacing(ENTITY_POPURI, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    MarkNpcSpokenTo(ENTITY_POPURI);
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_POPURI);
    SetTalkPortrait(TALK_PORTRAIT_POPURI_NORMAL);
    ShowTalkHeartIndicator(ENTITY_POPURI);
    ShowTalkMessage(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_AreYouDoneWithWork);
    CloseTalkWindow();
    OpenTalkWindow();
    var_0 = Show2TalkChoices(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_Yes, gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_No);
    switch (var_0)
    {
        case CHOICE_OPTION_1:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_POPURI);
            SetTalkPortrait(TALK_PORTRAIT_POPURI_NORMAL);
            ShowTalkHeartIndicator(ENTITY_POPURI);
            ShowTalkMessage(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_YouKnowWhatDayItIs);
            CloseTalkWindow();
            OpenTalkWindow();
            if (VarGet(VAR_POPURI_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_NOT_STARTED)
            {
                var_0 = Show3TalkChoices(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_OurAnniversary, gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_MyBirthday, gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_YourBirthday);
                switch (var_0)
                {
                    case CHOICE_OPTION_1:
                        AddMarriageCandidateLove(ENTITY_POPURI, mary_negated_int(-2000));
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_POPURI);
                        SetTalkPortrait(TALK_PORTRAIT_POPURI_ANGRY);
                        ShowTalkHeartIndicator(ENTITY_POPURI);
                        ShowTalkMessage(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_ItsMyBirthdayHowCanYou);
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_IdBetterApologizeLater);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_POPURI);
                        VarSet(VAR_POPURI_FAMILY_EVENT_CHILD_STAGE_1_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                    case CHOICE_OPTION_2:
                        AddMarriageCandidateLove(ENTITY_POPURI, mary_negated_int(-2000));
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_POPURI);
                        SetTalkPortrait(TALK_PORTRAIT_POPURI_ANGRY);
                        ShowTalkHeartIndicator(ENTITY_POPURI);
                        ShowTalkMessage(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_WhatItsMyBirthdayTodayYou);
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_IdBetterApologizeLater);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_POPURI);
                        VarSet(VAR_POPURI_FAMILY_EVENT_CHILD_STAGE_1_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                    case CHOICE_OPTION_3:
                        AddMarriageCandidateLove(ENTITY_POPURI, 3000);
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_POPURI);
                        SetTalkPortrait(TALK_PORTRAIT_POPURI_HAPPY);
                        ShowTalkHeartIndicator(ENTITY_POPURI);
                        ShowTalkMessage(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_ThanksPlayerForRememberingBirthday);
                        CloseTalkWindow();
                        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
                        WaitFrames(60);
                        if (IsPlayerHoldingNothing())
                        {
                            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
                        }
                        else
                        {
                            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
                        }
                        WaitFrames(60);
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_POPURI);
                        SetTalkPortrait(TALK_PORTRAIT_POPURI_SURPRISED);
                        ShowTalkHeartIndicator(ENTITY_POPURI);
                        ShowTalkMessage(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_ILookMoreMatureToYou);
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_IHadSoMuchFunToday);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_POPURI);
                        VarSet(VAR_POPURI_FAMILY_EVENT_CHILD_STAGE_1_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                }
            }
            else
            {
                var_0 = Show3TalkChoices(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_MyBirthday, gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_YourBirthday, gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_BabySBirthday);
                switch (var_0)
                {
                    case CHOICE_OPTION_1:
                        AddMarriageCandidateLove(ENTITY_POPURI, mary_negated_int(-2000));
                        AddNpcFriendship(ENTITY_CHILD, mary_negated_int(-10));
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_POPURI);
                        SetTalkPortrait(TALK_PORTRAIT_POPURI_ANGRY);
                        ShowTalkHeartIndicator(ENTITY_POPURI);
                        ShowTalkMessage(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_WhatItsMyBirthdayTodayYou);
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_IdBetterApologizeLater);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_POPURI);
                        ClearEntityEventScript(ENTITY_CHILD);
                        VarSet(VAR_POPURI_FAMILY_EVENT_CHILD_STAGE_1_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                    case CHOICE_OPTION_2:
                        AddMarriageCandidateLove(ENTITY_POPURI, 3000);
                        AddNpcFriendship(ENTITY_CHILD, 20);
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_POPURI);
                        SetTalkPortrait(TALK_PORTRAIT_POPURI_HAPPY);
                        ShowTalkHeartIndicator(ENTITY_POPURI);
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
                        ShowTalkMessage(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_ThanksPlayerForRememberingBirthday);
#elif defined(REGION_DE)
                        ShowTalkMessage(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_ThanksPlayerForRememberingBirthday_2);
#endif
                        CloseTalkWindow();
                        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
                        WaitFrames(60);
                        if (IsPlayerHoldingNothing())
                        {
                            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
                        }
                        else
                        {
                            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
                        }
                        WaitFrames(60);
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_POPURI);
                        SetTalkPortrait(TALK_PORTRAIT_POPURI_SURPRISED);
                        ShowTalkHeartIndicator(ENTITY_POPURI);
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
                        ShowTalkMessage(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_ILookMoreMatureToYou);
#elif defined(REGION_DE)
                        ShowTalkMessage(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_ILookMoreMatureToYou_2);
#endif
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_IHadSoMuchFunToday);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_POPURI);
                        ClearEntityEventScript(ENTITY_CHILD);
                        VarSet(VAR_POPURI_FAMILY_EVENT_CHILD_STAGE_1_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                    case CHOICE_OPTION_3:
                        AddMarriageCandidateLove(ENTITY_POPURI, mary_negated_int(-2000));
                        AddNpcFriendship(ENTITY_CHILD, mary_negated_int(-10));
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_POPURI);
                        SetTalkPortrait(TALK_PORTRAIT_POPURI_AFRAID);
                        ShowTalkHeartIndicator(ENTITY_POPURI);
                        ShowTalkMessage(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_WhatKindOfAFatherAre);
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_IdBetterApologizeLater);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_POPURI);
                        ClearEntityEventScript(ENTITY_CHILD);
                        VarSet(VAR_POPURI_FAMILY_EVENT_CHILD_STAGE_1_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                }
            }
        case CHOICE_OPTION_2:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_POPURI);
            SetTalkPortrait(TALK_PORTRAIT_POPURI_NORMAL);
            ShowTalkHeartIndicator(ENTITY_POPURI);
            ShowTalkMessage(gText_FamilyEvent_Popuri_SpouseBirthdayDinnerDialogueChoice_HurryUpAndFinishTodayIs);
            CloseTalkWindow();
            break;
    }
    SetEntityFacing(ENTITY_POPURI, FACING_DOWN);
}
