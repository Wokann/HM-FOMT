#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0049_LoveEvent_Ann_02_PurpleHeart_DiscussCleaning.mary.h"

void EventScript_0049_LoveEvent_Ann_02_PurpleHeart_DiscussCleaning(void)
{
    int var_0;
    ChangeMap(MAP_INN_2F, X(276), Y(116));
    PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_LOVE_EVENT);
    SetEntityPosition(ENTITY_PLAYER, X(276), Y(248), FACING_UP);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    SetEntityPosition(ENTITY_ANN, X(255), Y(116), FACING_LEFT);
    SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_IDLE);
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    ShowEntityEmote(ENTITY_ANN, ENTITY_EMOTE_HAPPY, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ANN_HAPPY);
    SetTalkNameplateCharacter(ENTITY_ANN);
    ShowTalkMessage(gText_LoveEvent_Ann_02_PurpleHeart_AnnHummingWhileCleaning);
    CloseTalkWindow();
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_OPEN_DOOR);
    WaitFrames(60);
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_CLOSE_DOOR);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_EMPTY_HANDED);
    MoveEntityYTo(ENTITY_PLAYER, Y(116), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_PLAYER);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    SetEntityFacing(ENTITY_PLAYER, FACING_LEFT);
    ShowEntityEmote(ENTITY_ANN, ENTITY_EMOTE_EXCLAMATION, FALSE);
    WaitFrames(60);
    SetEntityFacing(ENTITY_ANN, FACING_RIGHT);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ANN_ANGRY);
    SetTalkNameplateCharacter(ENTITY_ANN);
    ShowTalkHeartIndicator(ENTITY_ANN);
    ShowTalkMessage(gText_LoveEvent_Ann_02_PurpleHeart_AnnStartledByPlayer);
    CloseTalkWindow();
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
    WaitFrames(60);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ANN_SURPRISED);
    SetTalkNameplateCharacter(ENTITY_ANN);
    ShowTalkHeartIndicator(ENTITY_ANN);
    ShowTalkMessage(gText_LoveEvent_Ann_02_PurpleHeart_AnnReassuresPlayer);
    SetTalkPortrait(TALK_PORTRAIT_ANN_NORMAL);
    SetTalkNameplateCharacter(ENTITY_ANN);
    ShowTalkHeartIndicator(ENTITY_ANN);
    ShowTalkMessage(gText_LoveEvent_Ann_02_PurpleHeart_AnnAsksOpinionAboutCleaning);
    CloseTalkWindow();
    OpenTalkWindow();
    var_0 = Show2TalkChoices(gText_LoveEvent_Ann_02_PurpleHeart_ChoiceEnjoyCleaning, gText_LoveEvent_Ann_02_PurpleHeart_ChoiceDislikeCleaning);
    switch (var_0)
    {
        case CHOICE_OPTION_1:
            AddMarriageCandidateLove(ENTITY_ANN, 3000);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            ShowEntityEmote(ENTITY_ANN, ENTITY_EMOTE_HAPPY, FALSE);
            WaitFrames(60);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_ANN_HAPPY);
            SetTalkNameplateCharacter(ENTITY_ANN);
            ShowTalkHeartIndicator(ENTITY_ANN);
            ShowTalkMessage(gText_LoveEvent_Ann_02_PurpleHeart_AnnApprovesSharedInterest);
            CloseTalkWindow();
            EnableScriptedNpcControl();
            MarkNpcSpokenTo(ENTITY_ANN);
            SetEntityEventScript(ENTITY_ANN, EventScript_0050_LoveEvent_Ann_02_PurpleHeart_DiscussCleaning_FollowupAnnDialogue);
            VarSet(VAR_ANN_PURPLE_HEART_EVENT_CHOICE, ANN_PURPLE_HEART_RESPONSE_LIKE_CLEANING);
            VarSet(VAR_ANN_PURPLE_HEART_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
            break;
        case CHOICE_OPTION_2:
            AddMarriageCandidateLove(ENTITY_ANN, mary_negated_int(-2000));
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_SHAKE_HEAD_NO);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_ANN_ANGRY);
            SetTalkNameplateCharacter(ENTITY_ANN);
            ShowTalkHeartIndicator(ENTITY_ANN);
            ShowTalkMessage(gText_LoveEvent_Ann_02_PurpleHeart_AnnEncouragesCleaning);
            CloseTalkWindow();
            EnableScriptedNpcControl();
            MarkNpcSpokenTo(ENTITY_ANN);
            SetEntityEventScript(ENTITY_ANN, EventScript_0050_LoveEvent_Ann_02_PurpleHeart_DiscussCleaning_FollowupAnnDialogue);
            VarSet(VAR_ANN_PURPLE_HEART_EVENT_CHOICE, ANN_PURPLE_HEART_RESPONSE_HATE_CLEANING);
            VarSet(VAR_ANN_PURPLE_HEART_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
            break;
    }
}
