#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0635_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice.mary.h"

void EventScript_0635_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice(void)
{
    int var_0;
    SetEntityFacing(ENTITY_KAREN, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    MarkNpcSpokenTo(ENTITY_KAREN);
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_KAREN);
    SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
    ShowTalkHeartIndicator(ENTITY_KAREN);
    ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_AreYouDoneWorking);
    CloseTalkWindow();
    OpenTalkWindow();
    var_0 = Show2TalkChoices(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_Yes, gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_No);
    switch (var_0)
    {
        case CHOICE_OPTION_1:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_KAREN);
            SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
            ShowTalkHeartIndicator(ENTITY_KAREN);
            ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_LooksGoodDoesntItItsA);
            CloseTalkWindow();
            OpenTalkWindow();
            if (VarGet(VAR_KAREN_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_NOT_STARTED)
            {
                var_0 = Show3TalkChoices(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_OurAnniversary, gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_MyBirthday, gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_YourBirthday);
                switch (var_0)
                {
                    case CHOICE_OPTION_1:
                        AddMarriageCandidateLove(ENTITY_KAREN, mary_negated_int(-2000));
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_KAREN);
                        SetTalkPortrait(TALK_PORTRAIT_KAREN_ANGRY);
                        ShowTalkHeartIndicator(ENTITY_KAREN);
                        ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_WrongItsMyBirthdayICant);
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_IdBetterApologizeLater);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_KAREN);
                        VarSet(VAR_KAREN_FAMILY_EVENT_CHILD_STAGE_1_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                    case CHOICE_OPTION_2:
                        AddMarriageCandidateLove(ENTITY_KAREN, mary_negated_int(-2000));
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_KAREN);
                        SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
                        ShowTalkHeartIndicator(ENTITY_KAREN);
                        ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_HaHaHaICantBelieve);
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_IdBetterApologizeLater);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_KAREN);
                        VarSet(VAR_KAREN_FAMILY_EVENT_CHILD_STAGE_1_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                    case CHOICE_OPTION_3:
                        AddMarriageCandidateLove(ENTITY_KAREN, 3000);
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_KAREN);
                        SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
                        ShowTalkHeartIndicator(ENTITY_KAREN);
                        ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_ThatsRightYoullCelebrateWithMe);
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
                        SetTalkNameplateCharacter(ENTITY_KAREN);
                        SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
                        ShowTalkHeartIndicator(ENTITY_KAREN);
                        ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_WellWeWillCelebrateOurAnniversaries);
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
#if defined(BUGFIX) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
                        ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_IHadSoMuchFunToday);
#elif defined(REGION_DE)
                        ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_WellWeWillCelebrateOurAnniversaries);
#endif
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_KAREN);
                        VarSet(VAR_KAREN_FAMILY_EVENT_CHILD_STAGE_1_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                }
            }
            else
            {
                var_0 = Show3TalkChoices(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_MyBirthday, gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_YourBirthday, gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_BabySBirthday);
                switch (var_0)
                {
                    case CHOICE_OPTION_1:
                        AddMarriageCandidateLove(ENTITY_KAREN, mary_negated_int(-2000));
                        AddNpcFriendship(ENTITY_CHILD, mary_negated_int(-10));
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_KAREN);
                        SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
                        ShowTalkHeartIndicator(ENTITY_KAREN);
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_DE)
                        ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_KarenLaughsAtWrongBirthdayAnswer);
#elif defined(REGION_US) || defined(REGION_EU)
                        ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_HaHaHaICantBelieve);
#endif
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_IdBetterApologizeLater);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_KAREN);
                        ClearEntityEventScript(ENTITY_CHILD);
                        VarSet(VAR_KAREN_FAMILY_EVENT_CHILD_STAGE_1_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                    case CHOICE_OPTION_2:
                        AddMarriageCandidateLove(ENTITY_KAREN, 3000);
                        AddNpcFriendship(ENTITY_CHILD, 20);
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_KAREN);
                        SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
                        ShowTalkHeartIndicator(ENTITY_KAREN);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                        ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_ThatsRightYoullCelebrateWithMe);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
                        ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_ThatsRightYoullCelebrateWithMe_2);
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
                        SetTalkNameplateCharacter(ENTITY_KAREN);
                        SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
                        ShowTalkHeartIndicator(ENTITY_KAREN);
                        ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_WellWeWillCelebrateOurFamily);
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
#if defined(BUGFIX) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
                        ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_IHadSoMuchFunToday);
#elif defined(REGION_DE)
                        ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_WellWeWillCelebrateOurFamily);
#endif
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_KAREN);
                        ClearEntityEventScript(ENTITY_CHILD);
                        VarSet(VAR_KAREN_FAMILY_EVENT_CHILD_STAGE_1_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                    case CHOICE_OPTION_3:
                        AddMarriageCandidateLove(ENTITY_KAREN, mary_negated_int(-2000));
                        AddNpcFriendship(ENTITY_CHILD, mary_negated_int(-10));
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_KAREN);
                        SetTalkPortrait(TALK_PORTRAIT_KAREN_ANGRY);
                        ShowTalkHeartIndicator(ENTITY_KAREN);
                        ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_IKnowYouLoveBabyBut);
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_IdBetterApologizeLater);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_KAREN);
                        ClearEntityEventScript(ENTITY_CHILD);
                        VarSet(VAR_KAREN_FAMILY_EVENT_CHILD_STAGE_1_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                }
            }
        case CHOICE_OPTION_2:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_KAREN);
            SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
            ShowTalkHeartIndicator(ENTITY_KAREN);
            ShowTalkMessage(gText_FamilyEvent_Karen_SpouseBirthdayDinnerDialogueChoice_HurryUpAndFinishTodayIs);
            CloseTalkWindow();
            break;
    }
    SetEntityFacing(ENTITY_KAREN, FACING_DOWN);
}
