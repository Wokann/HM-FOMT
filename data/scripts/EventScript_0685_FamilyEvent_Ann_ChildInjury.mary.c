#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0685_FamilyEvent_Ann_ChildInjury.mary.h"

void EventScript_0685_FamilyEvent_Ann_ChildInjury(void)
{
    int var_0;
    PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_LOVE_EVENT);
    ChangeMap(MAP_FARMHOUSE, X(400), Y(100));
    SetEntityPosition(ENTITY_PLAYER, X(400), Y(100), FACING_RIGHT);
    if (IsPlayerHoldingNothing())
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    SetEntityPosition(ENTITY_ANN, X(450), Y(100), FACING_LEFT);
    SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_IDLE);
    SetEntityPosition(ENTITY_CHILD, X(432), Y(100), FACING_LEFT);
    if (VarGet(VAR_CHILD_CAN_WALK) == CHILD_WALKING_CAN_WALK)
    {
        SetEntityAnimation(ENTITY_CHILD, ANIMATION_CHILD_WALKING_IDLE);
    }
    else
    {
        SetEntityAnimation(ENTITY_CHILD, ANIMATION_CHILD_PRE_WALKING_IDLE);
    }
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_ANN);
    SetTalkPortrait(TALK_PORTRAIT_ANN_AFRAID);
    ShowTalkHeartIndicator(ENTITY_ANN);
    ShowTalkMessage(gText_FamilyEvent_Ann_ChildInjury_AnnWakesPlayerForEmergency);
    CloseTalkWindow();
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    ShowEntityEmote(ENTITY_PLAYER, ENTITY_EMOTE_QUESTION, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_ANN);
    SetTalkPortrait(TALK_PORTRAIT_ANN_AFRAID);
    ShowTalkHeartIndicator(ENTITY_ANN);
    ShowTalkMessage(gText_FamilyEvent_Ann_ChildInjury_AnnExplainsChildFellFromBed);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_CHILD);
    SetTalkPortrait(TALK_PORTRAIT_BABY_CRYING);
    ShowTalkMessage(gText_FamilyEvent_Ann_ChildInjury_ChildCriesAfterFall);
    CloseTalkWindow();
    OpenTalkWindow();
    var_0 = Show2TalkChoices(gText_FamilyEvent_Ann_ChildInjury_ChoiceAssumeChildIsFine, gText_FamilyEvent_Ann_ChildInjury_ChoiceTakeChildToClinic);
    switch (var_0)
    {
        case CHOICE_OPTION_1:
            AddMarriageCandidateLove(ENTITY_ANN, mary_negated_int(-2000));
            AddNpcFriendship(ENTITY_CHILD, mary_negated_int(-10));
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_ANN);
            SetTalkPortrait(TALK_PORTRAIT_ANN_ANGRY);
            ShowTalkHeartIndicator(ENTITY_ANN);
            ShowTalkMessage(gText_FamilyEvent_Ann_ChildInjury_AnnRejectsIgnoringInjury);
            CloseTalkWindow();
            SetEntityFacing(ENTITY_ANN, FACING_DOWN);
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_ANN);
            SetTalkPortrait(TALK_PORTRAIT_ANN_ANGRY);
            ShowTalkHeartIndicator(ENTITY_ANN);
            ShowTalkMessage(gText_FamilyEvent_Ann_ChildInjury_AnnTakesChildToClinicAlone);
            CloseTalkWindow();
            MarkNpcSpokenTo(ENTITY_ANN);
            MarkNpcSpokenTo(ENTITY_CHILD);
            VarSet(VAR_ANN_CHILD_INJURY_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
            break;
        case CHOICE_OPTION_2:
            AddMarriageCandidateLove(ENTITY_ANN, 3000);
            AddNpcFriendship(ENTITY_CHILD, 20);
            AddNpcFriendship(ENTITY_DOCTOR, 20);
            CloseTalkWindow();
            FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            ChangeMap(MAP_MINERAL_CLINIC_1F, X(228), Y(148));
            PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_LOVE_EVENT);
            SetEntityPosition(ENTITY_PLAYER, X(228), Y(124), FACING_RIGHT);
            if (IsPlayerHoldingNothing())
            {
                SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            }
            else
            {
                SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
            }
            SetEntityPosition(ENTITY_ANN, X(228), Y(148), FACING_RIGHT);
            SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_IDLE);
            SetEntityPosition(ENTITY_DOCTOR, X(262), Y(124), FACING_LEFT);
            SetEntityAnimation(ENTITY_DOCTOR, ANIMATION_DOCTOR_IDLE);
            SetEntityPosition(ENTITY_CHILD, X(262), Y(148), FACING_LEFT);
            if (VarGet(VAR_CHILD_CAN_WALK) == CHILD_WALKING_CAN_WALK)
            {
                SetEntityAnimation(ENTITY_CHILD, ANIMATION_CHILD_WALKING_IDLE);
            }
            else
            {
                SetEntityAnimation(ENTITY_CHILD, ANIMATION_CHILD_PRE_WALKING_IDLE);
            }
            FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_DOCTOR_NORMAL);
            SetTalkNameplateCharacter(ENTITY_DOCTOR);
            ShowTalkMessage(gText_FamilyEvent_Ann_ChildInjury_DoctorDiagnosesMinorScratch);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_ANN);
            SetTalkPortrait(TALK_PORTRAIT_ANN_HAPPY);
            ShowTalkMessage(gText_FamilyEvent_Ann_ChildInjury_AnnExpressesRelief);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_DOCTOR_NORMAL);
            SetTalkNameplateCharacter(ENTITY_DOCTOR);
            ShowTalkMessage(gText_FamilyEvent_Ann_ChildInjury_DoctorWarnsParentsToBeCareful);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_ANN);
            SetTalkPortrait(TALK_PORTRAIT_ANN_HAPPY);
            ShowTalkMessage(gText_FamilyEvent_Ann_ChildInjury_AnnApologizesToChild);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_CHILD);
            SetTalkPortrait(TALK_PORTRAIT_BABY_HAPPY);
            ShowTalkMessage(gText_FamilyEvent_Ann_ChildInjury_ChildCallsPlayerDa);
            CloseTalkWindow();
            MarkNpcSpokenTo(ENTITY_ANN);
            MarkNpcSpokenTo(ENTITY_CHILD);
            MarkNpcSpokenTo(ENTITY_DOCTOR);
            VarSet(VAR_ANN_CHILD_INJURY_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
            break;
    }
}
