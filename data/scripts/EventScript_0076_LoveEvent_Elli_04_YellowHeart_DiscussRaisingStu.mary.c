#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0076_LoveEvent_Elli_04_YellowHeart_DiscussRaisingStu.mary.h"

void EventScript_0076_LoveEvent_Elli_04_YellowHeart_DiscussRaisingStu(void)
{
    int var_0;
    ChangeMap(MAP_MINERAL_BEACH, X(385), Y(144));
    PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_LOVE_EVENT);
    SetEntityPosition(ENTITY_PLAYER, X(231), Y(144), FACING_RIGHT);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    SetEntityPosition(ENTITY_ELLI, X(221), Y(124), FACING_RIGHT);
    SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_WALK);
    MoveEntityXTo(ENTITY_ELLI, X(385), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_ELLI);
    SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
    WaitFrames(60);
    ShowEntityEmote(ENTITY_ELLI, ENTITY_EMOTE_THINKING, FALSE);
    WaitFrames(90);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_EMPTY_HANDED);
    MoveEntityXTo(ENTITY_PLAYER, X(385), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_PLAYER);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    SetEntityFacing(ENTITY_PLAYER, FACING_UP);
    WaitFrames(60);
    SetEntityFacing(ENTITY_ELLI, FACING_DOWN);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ELLI_NORMAL);
    SetTalkNameplateCharacter(ENTITY_ELLI);
    ShowTalkHeartIndicator(ENTITY_ELLI);
    ShowTalkMessage(gText_LoveEvent_Elli_04_YellowHeart_ElliGreetsPlayerAtBeach);
    CloseTalkWindow();
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
    WaitFrames(60);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ELLI_NORMAL);
    SetTalkNameplateCharacter(ENTITY_ELLI);
    ShowTalkHeartIndicator(ENTITY_ELLI);
    ShowTalkMessage(gText_LoveEvent_Elli_04_YellowHeart_ElliAsksIfVisitIsSurprising);
    CloseTalkWindow();
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
    WaitFrames(60);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ELLI_AFRAID);
    SetTalkNameplateCharacter(ENTITY_ELLI);
    ShowTalkHeartIndicator(ENTITY_ELLI);
    ShowTalkMessage(gText_LoveEvent_Elli_04_YellowHeart_ElliExplainsSheVisitsWhenWorried);
    SetTalkPortrait(TALK_PORTRAIT_ELLI_SURPRISED);
    SetTalkNameplateCharacter(ENTITY_ELLI);
    ShowTalkHeartIndicator(ENTITY_ELLI);
    ShowTalkMessage(gText_LoveEvent_Elli_04_YellowHeart_ElliIntroducesConcernAboutStu);
    CloseTalkWindow();
    ShowEntityEmote(ENTITY_PLAYER, ENTITY_EMOTE_QUESTION, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ELLI_SURPRISED);
    SetTalkNameplateCharacter(ENTITY_ELLI);
    ShowTalkHeartIndicator(ENTITY_ELLI);
    ShowTalkMessage(gText_LoveEvent_Elli_04_YellowHeart_ElliDescribesStusMisbehavior);
    CloseTalkWindow();
    OpenTalkWindow();
    var_0 = Show2TalkChoices(gText_LoveEvent_Elli_04_YellowHeart_ChoiceSayElliSpoilsStu, gText_LoveEvent_Elli_04_YellowHeart_ChoicePraiseElliForRaisingStu);
    switch (var_0)
    {
        case CHOICE_OPTION_1:
            AddMarriageCandidateLove(ENTITY_ELLI, mary_negated_int(-2000));
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_ELLI_AFRAID);
            SetTalkNameplateCharacter(ENTITY_ELLI);
            ShowTalkHeartIndicator(ENTITY_ELLI);
            ShowTalkMessage(gText_LoveEvent_Elli_04_YellowHeart_ElliAcceptsNeedForMoreDiscipline);
            CloseTalkWindow();
            SetEntityFacing(ENTITY_ELLI, FACING_LEFT);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_WALK);
            SetEntityFacing(ENTITY_PLAYER, FACING_LEFT);
            MoveEntityXTo(ENTITY_ELLI, X(231), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_ELLI);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
            MoveEntityOffMap(ENTITY_ELLI);
            MarkNpcSpokenTo(ENTITY_ELLI);
            VarSet(VAR_ELLI_YELLOW_HEART_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            break;
        case CHOICE_OPTION_2:
            AddMarriageCandidateLove(ENTITY_ELLI, 3000);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_ELLI_BLUSHING);
            SetTalkNameplateCharacter(ENTITY_ELLI);
            ShowTalkHeartIndicator(ENTITY_ELLI);
            ShowTalkMessage(gText_LoveEvent_Elli_04_YellowHeart_ElliThanksPlayerForReassurance);
            CloseTalkWindow();
            SetEntityFacing(ENTITY_ELLI, FACING_LEFT);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_WALK);
            SetEntityFacing(ENTITY_PLAYER, FACING_LEFT);
            MoveEntityXTo(ENTITY_ELLI, X(231), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_ELLI);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
            MoveEntityOffMap(ENTITY_ELLI);
            MarkNpcSpokenTo(ENTITY_ELLI);
            VarSet(VAR_ELLI_YELLOW_HEART_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            break;
    }
}
