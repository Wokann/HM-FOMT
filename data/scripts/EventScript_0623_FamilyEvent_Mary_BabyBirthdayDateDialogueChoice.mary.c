#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0623_FamilyEvent_Mary_BabyBirthdayDateDialogueChoice.mary.h"

void EventScript_0623_FamilyEvent_Mary_BabyBirthdayDateDialogueChoice(void)
{
    int var_0;
    SetEntityFacing(ENTITY_MARY, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    MarkNpcSpokenTo(ENTITY_MARY);
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_MARY);
    SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
    ShowTalkHeartIndicator(ENTITY_MARY);
    ShowTalkMessage(gText_FamilyEvent_Mary_BabyBirthdayDateDialogueChoice_AreYouDoneWorking);
    CloseTalkWindow();
    OpenTalkWindow();
    var_0 = Show2TalkChoices(gText_FamilyEvent_Mary_BabyBirthdayDateDialogueChoice_Yes, gText_FamilyEvent_Mary_BabyBirthdayDateDialogueChoice_No);
    switch (var_0)
    {
        case CHOICE_OPTION_1:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_MARY);
            SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
            ShowTalkHeartIndicator(ENTITY_MARY);
            ShowTalkMessage(gText_FamilyEvent_Mary_BabyBirthdayDateDialogueChoice_DoesThisRemindYouOfAnything);
            CloseTalkWindow();
            OpenTalkWindow();
            var_0 = Show3TalkChoices(gText_FamilyEvent_Mary_BabyBirthdayDateDialogueChoice_MyBirthday, gText_FamilyEvent_Mary_BabyBirthdayDateDialogueChoice_ItsYourBirthday, gText_FamilyEvent_Mary_BabyBirthdayDateDialogueChoice_BabySBirthday);
            switch (var_0)
            {
                case CHOICE_OPTION_1:
                    AddMarriageCandidateLove(ENTITY_MARY, mary_negated_int(-2000));
                    AddNpcFriendship(ENTITY_CHILD, mary_negated_int(-10));
                    CloseTalkWindow();
                    OpenTalkWindow();
                    SetTalkNameplateCharacter(ENTITY_MARY);
                    SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
                    ShowTalkHeartIndicator(ENTITY_MARY);
                    ShowTalkMessage(gText_FamilyEvent_Mary_BabyBirthdayDateDialogueChoice_VeryFunnySometimesIThinkYou);
                    CloseTalkWindow();
                    FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                    RemoveEventIcon(EVENT_ICON_SLOT_0);
                    RemoveEventIcon(EVENT_ICON_SLOT_1);
                    OpenTalkWindow();
                    ShowTalkMessage(gText_FamilyEvent_Mary_BabyBirthdayDateDialogueChoice_IdBetterApologizeLater);
                    CloseTalkWindow();
                    DisableScriptedNpcControl();
                    ClearEntityEventScript(ENTITY_MARY);
                    ClearEntityEventScript(ENTITY_CHILD);
                    VarSet(VAR_MARY_CHILD_BIRTHDAY_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
                    JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                    break;
                case CHOICE_OPTION_2:
                    AddMarriageCandidateLove(ENTITY_MARY, mary_negated_int(-2000));
                    AddNpcFriendship(ENTITY_CHILD, mary_negated_int(-10));
                    CloseTalkWindow();
                    OpenTalkWindow();
                    SetTalkNameplateCharacter(ENTITY_MARY);
                    SetTalkPortrait(TALK_PORTRAIT_MARY_SURPRISED);
                    ShowTalkHeartIndicator(ENTITY_MARY);
                    ShowTalkMessage(gText_FamilyEvent_Mary_BabyBirthdayDateDialogueChoice_WhatAreYouTalkingAboutI);
                    CloseTalkWindow();
                    FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                    RemoveEventIcon(EVENT_ICON_SLOT_0);
                    RemoveEventIcon(EVENT_ICON_SLOT_1);
                    OpenTalkWindow();
                    ShowTalkMessage(gText_FamilyEvent_Mary_BabyBirthdayDateDialogueChoice_IdBetterApologizeLater);
                    CloseTalkWindow();
                    DisableScriptedNpcControl();
                    ClearEntityEventScript(ENTITY_MARY);
                    ClearEntityEventScript(ENTITY_CHILD);
                    VarSet(VAR_MARY_CHILD_BIRTHDAY_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
                    JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                    break;
                case CHOICE_OPTION_3:
                    AddMarriageCandidateLove(ENTITY_MARY, 3000);
                    AddNpcFriendship(ENTITY_CHILD, 20);
                    CloseTalkWindow();
                    OpenTalkWindow();
                    SetTalkNameplateCharacter(ENTITY_MARY);
                    SetTalkPortrait(TALK_PORTRAIT_MARY_HAPPY);
                    ShowTalkHeartIndicator(ENTITY_MARY);
                    ShowTalkMessage(gText_FamilyEvent_Mary_BabyBirthdayDateDialogueChoice_YoureAGraetFatherNickNameThanks);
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
                    SetTalkNameplateCharacter(ENTITY_MARY);
                    SetTalkPortrait(TALK_PORTRAIT_MARY_HAPPY);
                    ShowTalkHeartIndicator(ENTITY_MARY);
                    ShowTalkMessage(gText_FamilyEvent_Mary_BabyBirthdayDateDialogueChoice_ItsNoFunHavingYourBirthday);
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
                    FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                    RemoveEventIcon(EVENT_ICON_SLOT_0);
                    RemoveEventIcon(EVENT_ICON_SLOT_1);
                    OpenTalkWindow();
                    ShowTalkMessage(gText_FamilyEvent_Mary_BabyBirthdayDateDialogueChoice_IHadSoMuchFunToday);
                    CloseTalkWindow();
                    DisableScriptedNpcControl();
                    ClearEntityEventScript(ENTITY_MARY);
                    ClearEntityEventScript(ENTITY_CHILD);
                    VarSet(VAR_MARY_CHILD_BIRTHDAY_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
                    JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                    break;
            }
        case CHOICE_OPTION_2:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_MARY);
            SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
            ShowTalkHeartIndicator(ENTITY_MARY);
            ShowTalkMessage(gText_FamilyEvent_Mary_BabyBirthdayDateDialogueChoice_HurryUpAndFinishTodayIs);
            CloseTalkWindow();
            break;
    }
    SetEntityFacing(ENTITY_MARY, FACING_DOWN);
}
