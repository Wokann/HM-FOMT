#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0632_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice.mary.h"

void EventScript_0632_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice(void)
{
    int var_0;
    SetEntityFacing(ENTITY_ELLI, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    MarkNpcSpokenTo(ENTITY_ELLI);
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_ELLI);
    SetTalkPortrait(TALK_PORTRAIT_ELLI_NORMAL);
    ShowTalkHeartIndicator(ENTITY_ELLI);
    ShowTalkMessage(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_AreYouDoneWorking);
    CloseTalkWindow();
    OpenTalkWindow();
    var_0 = Show2TalkChoices(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_Yes, gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_No);
    switch (var_0)
    {
        case CHOICE_OPTION_1:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_ELLI);
            SetTalkPortrait(TALK_PORTRAIT_ELLI_NORMAL);
            ShowTalkHeartIndicator(ENTITY_ELLI);
            ShowTalkMessage(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_YouThinkThisMealIsDifferent);
            CloseTalkWindow();
            OpenTalkWindow();
            if (VarGet(VAR_ELLI_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_NOT_STARTED)
            {
                var_0 = Show3TalkChoices(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_OurAnniversary, gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_MyBirthday, gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_ElliAsksForHerBirthday);
                switch (var_0)
                {
                    case CHOICE_OPTION_1:
                        AddMarriageCandidateLove(ENTITY_ELLI, mary_negated_int(-2000));
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_ELLI);
                        SetTalkPortrait(TALK_PORTRAIT_ELLI_ANGRY);
                        ShowTalkHeartIndicator(ENTITY_ELLI);
                        ShowTalkMessage(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_AnniversaryYoureJokingRightNoHusband);
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_IdBetterApologizeLater);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_ELLI);
                        VarSet(VAR_ELLI_FAMILY_EVENT_CHILD_STAGE_1_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                    case CHOICE_OPTION_2:
                        AddMarriageCandidateLove(ENTITY_ELLI, mary_negated_int(-2000));
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_ELLI);
                        SetTalkPortrait(TALK_PORTRAIT_ELLI_SURPRISED);
                        ShowTalkHeartIndicator(ENTITY_ELLI);
                        ShowTalkMessage(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_AreYouAlreadyBecomingSenileAt);
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_IdBetterApologizeLater);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_ELLI);
                        VarSet(VAR_ELLI_FAMILY_EVENT_CHILD_STAGE_1_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                    case CHOICE_OPTION_3:
                        AddMarriageCandidateLove(ENTITY_ELLI, 3000);
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_ELLI);
                        SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
                        ShowTalkHeartIndicator(ENTITY_ELLI);
                        ShowTalkMessage(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_YouReallyDidRememberYouWerent);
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
                        SetTalkNameplateCharacter(ENTITY_ELLI);
                        SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
                        ShowTalkHeartIndicator(ENTITY_ELLI);
                        ShowTalkMessage(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_ICantWaitToHaveA);
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_IHadSoMuchFunToday);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_ELLI);
                        VarSet(VAR_ELLI_FAMILY_EVENT_CHILD_STAGE_1_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                }
            }
            else
            {
#if defined(BUGFIX) || defined(REGION_JP)
                var_0 = Show3TalkChoices(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_MyBirthday, gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_ElliAsksForHerBirthday, gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_ChoiceBabyBirthday);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
                var_0 = Show3TalkChoices(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_OurAnniversary, gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_MyBirthday, gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_ElliAsksForHerBirthday);
#endif
                switch (var_0)
                {
                    case CHOICE_OPTION_1:
                        AddMarriageCandidateLove(ENTITY_ELLI, mary_negated_int(-2000));
                        AddNpcFriendship(ENTITY_CHILD, mary_negated_int(-10));
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_ELLI);
                        SetTalkPortrait(TALK_PORTRAIT_ELLI_SURPRISED);
                        ShowTalkHeartIndicator(ENTITY_ELLI);
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
                        ShowTalkMessage(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_AreYouAlreadyBecomingSenileAt);
#elif defined(REGION_DE)
                        ShowTalkMessage(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_AreYouAlreadyBecomingSenileAt_2);
#endif
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_IdBetterApologizeLater);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_ELLI);
                        ClearEntityEventScript(ENTITY_CHILD);
                        VarSet(VAR_ELLI_FAMILY_EVENT_CHILD_STAGE_1_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                    case CHOICE_OPTION_2:
                        AddMarriageCandidateLove(ENTITY_ELLI, 3000);
                        AddNpcFriendship(ENTITY_CHILD, 20);
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_ELLI);
                        SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
                        ShowTalkHeartIndicator(ENTITY_ELLI);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                        ShowTalkMessage(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_YouReallyDidRememberYouWerent);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
                        ShowTalkMessage(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_YouReallyDidRememberYouWerent_2);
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
                        SetTalkNameplateCharacter(ENTITY_ELLI);
                        SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
                        ShowTalkHeartIndicator(ENTITY_ELLI);
                        ShowTalkMessage(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_NoMatterHowManyBirthdaysI);
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_IHadSoMuchFunToday);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_ELLI);
                        ClearEntityEventScript(ENTITY_CHILD);
                        VarSet(VAR_ELLI_FAMILY_EVENT_CHILD_STAGE_1_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                    case CHOICE_OPTION_3:
                        AddMarriageCandidateLove(ENTITY_ELLI, mary_negated_int(-2000));
                        AddNpcFriendship(ENTITY_CHILD, mary_negated_int(-10));
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_ELLI);
                        SetTalkPortrait(TALK_PORTRAIT_ELLI_AFRAID);
                        ShowTalkHeartIndicator(ENTITY_ELLI);
                        ShowTalkMessage(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_YouReallyAreAStrangeOne);
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_IdBetterApologizeLater);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_ELLI);
                        ClearEntityEventScript(ENTITY_CHILD);
                        VarSet(VAR_ELLI_FAMILY_EVENT_CHILD_STAGE_1_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                }
            }
        case CHOICE_OPTION_2:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_ELLI);
            SetTalkPortrait(TALK_PORTRAIT_ELLI_NORMAL);
            ShowTalkHeartIndicator(ENTITY_ELLI);
            ShowTalkMessage(gText_FamilyEvent_Elli_SpouseBirthdayDinnerDialogueChoice_HurryUpAndFinishTodayIs);
            CloseTalkWindow();
            break;
    }
    SetEntityFacing(ENTITY_ELLI, FACING_DOWN);
}
