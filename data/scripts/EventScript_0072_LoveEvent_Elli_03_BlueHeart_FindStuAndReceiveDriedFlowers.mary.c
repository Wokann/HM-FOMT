#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0072_LoveEvent_Elli_03_BlueHeart_FindStuAndReceiveDriedFlowers.mary.h"

void EventScript_0072_LoveEvent_Elli_03_BlueHeart_FindStuAndReceiveDriedFlowers(void)
{
    int var_0;
    ChangeMap(MAP_ELLEN_HOUSE, X(120), Y(104));
    PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_LOVE_EVENT);
    SetEntityPosition(ENTITY_PLAYER, X(120), Y(104), FACING_UP);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    SetEntityPosition(ENTITY_ELLI, X(136), Y(80), FACING_DOWN);
    SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
    SetEntityPosition(ENTITY_STU, X(120), Y(208), FACING_UP);
    SetEntityAnimation(ENTITY_STU, ANIMATION_STU_IDLE);
    SetEntityPosition(ENTITY_ELLEN, X(120), Y(80), FACING_DOWN);
    SetEntityAnimation(ENTITY_ELLEN, ANIMATION_ELLEN_IDLE);
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    VarSet(VAR_ELLI_BLUE_HEART_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ELLEN_HAPPY);
    SetTalkNameplateCharacter(ENTITY_ELLEN);
    ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_EllenThanksPlayerForVisiting);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ELLI_SURPRISED);
    SetTalkNameplateCharacter(ENTITY_ELLI);
    ShowTalkHeartIndicator(ENTITY_ELLI);
    ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_ElliWelcomesPlayerHome);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ELLEN_NORMAL);
    SetTalkNameplateCharacter(ENTITY_ELLEN);
    ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_EllenEncouragesElli);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ELLI_NORMAL);
    SetTalkNameplateCharacter(ENTITY_ELLI);
    ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_ElliAcceptsEllensEncouragement);
    CloseTalkWindow();
    ShowEntityEmote(ENTITY_PLAYER, ENTITY_EMOTE_QUESTION, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ELLEN_NORMAL);
    SetTalkNameplateCharacter(ENTITY_ELLEN);
    ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_EllenExplainsStuRanAwayAfterDinner);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ELLI_AFRAID);
    SetTalkNameplateCharacter(ENTITY_ELLI);
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
    ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_ElliWorriesInSilence);
#elif defined(REGION_DE)
    ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_ElliWorriesBeforeAndAfterSearch);
#endif
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ELLEN_AFRAID);
    SetTalkNameplateCharacter(ENTITY_ELLEN);
    ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_EllenRegretsUnableToSearch);
    SetTalkPortrait(TALK_PORTRAIT_ELLEN_HAPPY);
    SetTalkNameplateCharacter(ENTITY_ELLEN);
    ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_EllenAsksPlayerToFindStu);
    CloseTalkWindow();
    OpenTalkWindow();
    var_0 = Show2TalkChoices(gText_LoveEvent_Elli_03_BlueHeart_ChoiceRefuseToFindStu, gText_LoveEvent_Elli_03_BlueHeart_ChoiceAgreeToFindStu);
    switch (var_0)
    {
        case CHOICE_OPTION_1:
            AddMarriageCandidateLove(ENTITY_ELLI, mary_negated_int(-2000));
            AddNpcFriendship(ENTITY_ELLEN, mary_negated_int(-10));
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_ELLI_AFRAID);
            SetTalkNameplateCharacter(ENTITY_ELLI);
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_ElliAcceptsPlayersRefusal);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_ELLEN_NORMAL);
            SetTalkNameplateCharacter(ENTITY_ELLEN);
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_EllenReassuresElliAboutStu);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_ELLI_AFRAID);
            SetTalkNameplateCharacter(ENTITY_ELLI);
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_ElliRemainsWorried);
#elif defined(REGION_DE)
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_ElliWorriesBeforeAndAfterSearch);
#endif
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_STU, ANIMATION_STU_WALK);
            MoveEntityYTo(ENTITY_STU, Y(136), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_STU);
            SetEntityAnimation(ENTITY_STU, ANIMATION_STU_IDLE);
            ShowEntityEmote(ENTITY_ELLI, ENTITY_EMOTE_EXCLAMATION, FALSE);
            ShowEntityEmote(ENTITY_ELLEN, ENTITY_EMOTE_EXCLAMATION, FALSE);
            WaitFrames(60);
            SetEntityFacing(ENTITY_PLAYER, FACING_DOWN);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_STU_CRYING);
            SetTalkNameplateCharacter(ENTITY_STU);
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_StuReturnsAndApologizesToElli);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
            SetTalkNameplateCharacter(ENTITY_ELLI);
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_ElliForgivesStu);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_ELLEN_NORMAL);
            SetTalkNameplateCharacter(ENTITY_ELLEN);
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_EllenTellsStuElliForgivesHim);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_STU_NORMAL);
            SetTalkNameplateCharacter(ENTITY_STU);
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_StuAcceptsReconciliation);
            CloseTalkWindow();
            EnableScriptedNpcControl();
            MarkNpcSpokenTo(ENTITY_ELLI);
            MarkNpcSpokenTo(ENTITY_STU);
            MarkNpcSpokenTo(ENTITY_ELLEN);
            SetEntityEventScript(ENTITY_ELLI, EventScript_0074_LoveEvent_Elli_03_BlueHeart_FindStuAndReceiveDriedFlowers_FollowupElliDialogue);
            SetEntityEventScript(ENTITY_ELLEN, EventScript_0073_LoveEvent_Elli_03_BlueHeart_FindStuAndReceiveDriedFlowers_FollowupEllenDialogue);
            SetEntityEventScript(ENTITY_STU, EventScript_0075_LoveEvent_Elli_03_BlueHeart_FindStuAndReceiveDriedFlowers_FollowupStuDialogue);
            VarSet(VAR_ELLI_BLUE_HEART_EVENT_CHOICE, ELLI_BLUE_HEART_RESPONSE_REFUSE_TO_SEARCH);
            VarSet(VAR_ELLI_BLUE_HEART_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
            break;
        case CHOICE_OPTION_2:
            AddMarriageCandidateLove(ENTITY_ELLI, 3000);
            AddNpcFriendship(ENTITY_ELLEN, 20);
            AddNpcFriendship(ENTITY_STU, 20);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_ELLEN_HAPPY);
            SetTalkNameplateCharacter(ENTITY_ELLEN);
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_EllenThanksPlayerForKindness);
            CloseTalkWindow();
            FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            ChangeMap(MAP_NORTH_SIDE_TOWN, X(1264), Y(216));
            PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_LOVE_EVENT);
            SetEntityPosition(ENTITY_PLAYER, X(1128), Y(216), FACING_RIGHT);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            SetEntityPosition(ENTITY_STU, X(1264), Y(216), FACING_UP);
            SetEntityAnimation(ENTITY_STU, ANIMATION_STU_IDLE);
            if (GetEntityMapId(ENTITY_CARTER) == MAP_NORTH_SIDE_TOWN)
            {
                MoveEntityOffMap(ENTITY_CARTER);
            }
            if (GetEntityMapId(ENTITY_DOCTOR) == MAP_NORTH_SIDE_TOWN)
            {
                MoveEntityOffMap(ENTITY_DOCTOR);
            }
            if (GetEntityMapId(ENTITY_CLIFF) == MAP_NORTH_SIDE_TOWN)
            {
                MoveEntityOffMap(ENTITY_CLIFF);
            }
            if (GetEntityMapId(ENTITY_ZACK) == MAP_NORTH_SIDE_TOWN)
            {
                MoveEntityOffMap(ENTITY_ZACK);
            }
            FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_EMPTY_HANDED);
            MoveEntityXTo(ENTITY_PLAYER, X(1184), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_PLAYER);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            SetEntityFacing(ENTITY_STU, FACING_LEFT);
            ShowEntityEmote(ENTITY_STU, ENTITY_EMOTE_EXCLAMATION, FALSE);
            WaitFrames(60);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_STU_NORMAL);
            SetTalkNameplateCharacter(ENTITY_STU);
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_StuGreetsPlayerWhenFound);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_EMPTY_HANDED);
            MoveEntityXTo(ENTITY_PLAYER, X(1224), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_PLAYER);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_STU_NORMAL);
            SetTalkNameplateCharacter(ENTITY_STU);
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_StuRegretsHurtingElli);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            ChangeMap(MAP_ELLEN_HOUSE, X(120), Y(80));
            PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_LOVE_EVENT);
            SetEntityPosition(ENTITY_PLAYER, X(120), Y(120), FACING_UP);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            SetEntityPosition(ENTITY_ELLI, X(136), Y(80), FACING_DOWN);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
            SetEntityPosition(ENTITY_STU, X(136), Y(120), FACING_UP);
            SetEntityAnimation(ENTITY_STU, ANIMATION_STU_IDLE);
            SetEntityPosition(ENTITY_ELLEN, X(120), Y(80), FACING_DOWN);
            SetEntityAnimation(ENTITY_ELLEN, ANIMATION_ELLEN_IDLE);
            FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_STU_NORMAL);
            SetTalkNameplateCharacter(ENTITY_STU);
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_StuApologizesAfterReturning);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
            SetTalkNameplateCharacter(ENTITY_ELLI);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_ElliForgivesStu);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_ElliForgivesStu_2);
#endif
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_ELLEN_HAPPY);
            SetTalkNameplateCharacter(ENTITY_ELLEN);
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_EllenThanksPlayerAfterStusReturn);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
            SetTalkNameplateCharacter(ENTITY_ELLI);
            ShowTalkHeartIndicator(ENTITY_ELLI);
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_ElliThanksPlayerAndIntroducesGift);
            CloseTalkWindow();
            SetEntityFacing(ENTITY_ELLI, FACING_RIGHT);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_WALK);
            MoveEntityXTo(ENTITY_ELLI, X(160), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_ELLI);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
            SetEntityFacing(ENTITY_ELLI, FACING_UP);
            ShowEntityEmote(ENTITY_ELLI, ENTITY_EMOTE_THINKING, FALSE);
            WaitFrames(60);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
            SetTalkNameplateCharacter(ENTITY_ELLI);
            ShowTalkHeartIndicator(ENTITY_ELLI);
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_ElliHandsDriedFlowersToPlayer);
            CloseTalkWindow();
            SetEntityFacing(ENTITY_ELLI, FACING_DOWN);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_WALK);
            MoveEntityYTo(ENTITY_ELLI, Y(88), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_ELLI);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
            SetEntityFacing(ENTITY_ELLI, FACING_LEFT);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_WALK);
            MoveEntityXTo(ENTITY_ELLI, X(120), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_ELLI);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
            SetEntityFacing(ENTITY_ELLI, FACING_DOWN);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
            SetTalkNameplateCharacter(ENTITY_ELLI);
            ShowTalkHeartIndicator(ENTITY_ELLI);
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_ElliExplainsDriedFlowerGift);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
            SetTalkNameplateCharacter(ENTITY_ELLI);
            ShowTalkHeartIndicator(ENTITY_ELLI);
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_ElliRelievedPlayerLikesGift);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_WALK);
            MoveEntityYTo(ENTITY_ELLI, Y(96), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_ELLI);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_GESTURE);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_PREPARE_TO_HOLD_ITEM);
            PlaySoundSequence(AUDIO_START, AUDIO_SFX_PICK_UP_ITEM);
            SetPlayerHeldArticle(ITEM_ARTICLE_ELLIS_PRESSED_FLOWER);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
            SetTalkNameplateCharacter(ENTITY_ELLI);
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_ElliPlansAnotherDinnerForStu);
            CloseTalkWindow();
            ShowEntityEmote(ENTITY_STU, ENTITY_EMOTE_EXCLAMATION, FALSE);
            WaitFrames(60);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_STU_ANGRY);
            SetTalkNameplateCharacter(ENTITY_STU);
            ShowTalkMessage(gText_LoveEvent_Elli_03_BlueHeart_StuDreadsAnotherDinner);
            CloseTalkWindow();
            PanCameraTo(X(120), Y(120), CAMERA_MOVE_SPEED_NOMINAL_1_PIXEL_PER_UPDATE);
            WaitForCameraMovement();
            EnableScriptedNpcControl();
            MarkNpcSpokenTo(ENTITY_ELLI);
            MarkNpcSpokenTo(ENTITY_STU);
            MarkNpcSpokenTo(ENTITY_ELLEN);
            SetEntityEventScript(ENTITY_ELLI, EventScript_0074_LoveEvent_Elli_03_BlueHeart_FindStuAndReceiveDriedFlowers_FollowupElliDialogue);
            SetEntityEventScript(ENTITY_ELLEN, EventScript_0073_LoveEvent_Elli_03_BlueHeart_FindStuAndReceiveDriedFlowers_FollowupEllenDialogue);
            SetEntityEventScript(ENTITY_STU, EventScript_0075_LoveEvent_Elli_03_BlueHeart_FindStuAndReceiveDriedFlowers_FollowupStuDialogue);
            VarSet(VAR_ELLI_BLUE_HEART_EVENT_CHOICE, ELLI_BLUE_HEART_RESPONSE_HELP_FIND_STU);
            VarSet(VAR_ELLI_BLUE_HEART_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
            break;
    }
}
