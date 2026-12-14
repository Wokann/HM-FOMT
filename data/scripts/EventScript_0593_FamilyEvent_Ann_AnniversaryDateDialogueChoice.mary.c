#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0593_FamilyEvent_Ann_AnniversaryDateDialogueChoice.mary.h"

void EventScript_0593_FamilyEvent_Ann_AnniversaryDateDialogueChoice(void)
{
    int var_0;
    ChangeMap(MAP_FARMHOUSE, X(265), Y(138));
    PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_LOVE_EVENT);
    SetEntityPosition(ENTITY_PLAYER, X(265), Y(138), FACING_UP);
    if (IsPlayerHoldingNothing())
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    SetEntityPosition(ENTITY_ANN, X(265), Y(114), FACING_DOWN);
    SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_IDLE);
    if (VarGet(VAR_ANN_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED)
    {
        if (VarGet(VAR_CHILD_AGE_DAYS) >= CHILD_AGE_DAYS_FAMILY_SCENE_AND_INJURY_EVENT_START)
        {
            SetEntityPosition(ENTITY_CHILD, X(292), Y(84), FACING_DOWN);
            if (VarGet(VAR_CHILD_CAN_WALK) == CHILD_WALKING_CAN_WALK)
            {
                SetEntityAnimation(ENTITY_CHILD, ANIMATION_CHILD_WALKING_IDLE);
            }
            else
            {
                SetEntityAnimation(ENTITY_CHILD, ANIMATION_CHILD_PRE_WALKING_IDLE);
            }
        }
        else
        {
            SetEntityPosition(ENTITY_CHILD, X(416), Y(mary_negated_int(-48)), FACING_DOWN);
            SetEntityAnimation(ENTITY_CHILD, ANIMATION_CHILD_INFANT_SLEEPING);
        }
    }
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_ANN);
    SetTalkPortrait(TALK_PORTRAIT_ANN_HAPPY);
    ShowTalkHeartIndicator(ENTITY_ANN);
    ShowTalkMessage(gText_FamilyEvent_Ann_AnniversaryDateDialogueChoice_OpeningQuestion);
    CloseTalkWindow();
    OpenTalkWindow();
    var_0 = Show3TalkChoices(gText_FamilyEvent_Ann_AnniversaryDateDialogueChoice_SpouseBirthdayChoice, gText_FamilyEvent_Ann_AnniversaryDateDialogueChoice_WeddingAnniversaryChoice, gText_FamilyEvent_Ann_AnniversaryDateDialogueChoice_PlayerBirthdayChoice);
    switch (var_0)
    {
        case CHOICE_OPTION_1:
            AddMarriageCandidateLove(ENTITY_ANN, mary_negated_int(-2000));
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_ANN);
            SetTalkPortrait(TALK_PORTRAIT_ANN_ANGRY);
            ShowTalkHeartIndicator(ENTITY_ANN);
            ShowTalkMessage(gText_FamilyEvent_Ann_AnniversaryDateDialogueChoice_IncorrectSpouseBirthdayResponse);
            CloseTalkWindow();
            VarSet(VAR_ANN_ANNIVERSARY_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            ChangeMap(MAP_FARMHOUSE, X(327), Y(112));
            SetEntityPosition(ENTITY_PLAYER, X(327), Y(112), FACING_LEFT);
            FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            break;
        case CHOICE_OPTION_2:
            AddMarriageCandidateLove(ENTITY_ANN, 3000);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_ANN);
            SetTalkPortrait(TALK_PORTRAIT_ANN_HAPPY);
            ShowTalkHeartIndicator(ENTITY_ANN);
            ShowTalkMessage(gText_FamilyEvent_Ann_AnniversaryDateDialogueChoice_CorrectAnniversaryResponse);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_ANN);
            ShowTalkHeartIndicator(ENTITY_ANN);
            if (IsPlayerHoldingNothing())
            {
                SetTalkPortrait(TALK_PORTRAIT_ANN_HAPPY);
                ShowTalkMessage(gText_FamilyEvent_Ann_AnniversaryDateDialogueChoice_ImmediateGiftDelivery);
                CloseTalkWindow();
                SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_GESTURE);
                WaitFrames(60);
                SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_IDLE);
                PlaySoundSequence(AUDIO_START, AUDIO_SFX_PICK_UP_ITEM);
                SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_PREPARE_TO_HOLD_ITEM);
                SetPlayerHeldWrappedArticle(GetRandomSpouseGiftArticleId());
                SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
                VarSet(VAR_ANN_ANNIVERSARY_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
                WaitFrames(60);
                FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                ChangeMap(MAP_FARMHOUSE, X(327), Y(112));
                SetEntityPosition(ENTITY_PLAYER, X(327), Y(112), FACING_LEFT);
                FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            }
            else
            {
                SetTalkPortrait(TALK_PORTRAIT_ANN_NORMAL);
                ShowTalkMessage(gText_FamilyEvent_Ann_AnniversaryDateDialogueChoice_HandsOccupiedDeferredGiftPrompt);
                CloseTalkWindow();
                EnableScriptedNpcControl();
                SetEntityEventScript(ENTITY_ANN, EventScript_0595_FamilyEvent_Ann_AnniversaryDeferredGiftDelivery);
                if (VarGet(VAR_ANN_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED)
                {
                    SetEntityEventScript(ENTITY_CHILD, EventScript_0594_FamilyEvent_Ann_AnniversaryChildReaction);
                }
                VarSet(VAR_ANN_ANNIVERSARY_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
            }
            break;
        case CHOICE_OPTION_3:
            AddMarriageCandidateLove(ENTITY_ANN, mary_negated_int(-2000));
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_ANN);
            SetTalkPortrait(TALK_PORTRAIT_ANN_ANGRY);
            ShowTalkHeartIndicator(ENTITY_ANN);
            ShowTalkMessage(gText_FamilyEvent_Ann_AnniversaryDateDialogueChoice_IncorrectPlayerBirthdayResponse);
            CloseTalkWindow();
            VarSet(VAR_ANN_ANNIVERSARY_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            ChangeMap(MAP_FARMHOUSE, X(327), Y(112));
            SetEntityPosition(ENTITY_PLAYER, X(327), Y(112), FACING_LEFT);
            FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            break;
    }
    MarkNpcSpokenTo(ENTITY_ANN);
}
