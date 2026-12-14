#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0057_LoveEvent_Mary_01_BlackHeart_LibraryIntroduction.mary.h"

void EventScript_0057_LoveEvent_Mary_01_BlackHeart_LibraryIntroduction(void)
{
    int var_0;
    ChangeMap(MAP_LIBRARY_1F, X(120), Y(144));
    PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_LOVE_EVENT);
    SetEntityPosition(ENTITY_PLAYER, X(120), Y(208), FACING_UP);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    SetEntityPosition(ENTITY_MARY, X(216), Y(168), FACING_LEFT);
    SetEntityAnimation(ENTITY_MARY, ANIMATION_MARY_IDLE);
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_EMPTY_HANDED);
    MoveEntityYTo(ENTITY_PLAYER, Y(168), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_PLAYER);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    SetEntityFacing(ENTITY_PLAYER, FACING_RIGHT);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_MARY_SURPRISED);
    SetTalkNameplateCharacter(ENTITY_MARY);
    ShowTalkMessage(gText_LoveEvent_Mary_01_BlackHeart_MaryWorriesAboutHerWriting);
    CloseTalkWindow();
    SetEntityAnimation(ENTITY_MARY, ANIMATION_MARY_WALK);
    MoveEntityXTo(ENTITY_MARY, X(136), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_MARY);
    SetEntityAnimation(ENTITY_MARY, ANIMATION_MARY_IDLE);
    ShowEntityEmote(ENTITY_MARY, ENTITY_EMOTE_EXCLAMATION, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_MARY_AFRAID);
    SetTalkNameplateCharacter(ENTITY_MARY);
    ShowTalkHeartIndicator(ENTITY_MARY);
    ShowTalkMessage(gText_LoveEvent_Mary_01_BlackHeart_MaryApologizesForCollision);
    CloseTalkWindow();
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_SHAKE_HEAD_NO);
    WaitFrames(60);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    ShowEntityEmote(ENTITY_MARY, ENTITY_EMOTE_EXCLAMATION, FALSE);
    WaitFrames(60);
    if (HasMetNpc(ENTITY_MARY) == FALSE)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
        SetTalkNameplateCharacter(ENTITY_MARY);
        ShowTalkHeartIndicator(ENTITY_MARY);
        ShowTalkMessage(gText_LoveEvent_Mary_01_BlackHeart_MaryAsksIfPlayerIsNew);
        CloseTalkWindow();
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_SHAKE_HEAD_NO);
        WaitFrames(60);
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
        SetTalkNameplateCharacter(ENTITY_MARY);
        ShowTalkHeartIndicator(ENTITY_MARY);
        ShowTalkMessage(gText_LoveEvent_Mary_01_BlackHeart_MaryRecognizesNewFarmer);
        CloseTalkWindow();
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
        WaitFrames(60);
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_MARY_HAPPY);
        SetTalkNameplateCharacter(ENTITY_MARY);
        ShowTalkHeartIndicator(ENTITY_MARY);
        ShowTalkMessage(gText_LoveEvent_Mary_01_BlackHeart_MaryWelcomesPlayerToLibrary);
        CloseTalkWindow();
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
        WaitFrames(60);
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_MARY_HAPPY);
        SetTalkNameplateCharacter(ENTITY_MARY);
        ShowTalkHeartIndicator(ENTITY_MARY);
        ShowTalkMessage(gText_LoveEvent_Mary_01_BlackHeart_MaryAppreciatesLibraryVisitor);
        CloseTalkWindow();
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
        WaitFrames(60);
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
    SetTalkNameplateCharacter(ENTITY_MARY);
    ShowTalkHeartIndicator(ENTITY_MARY);
    ShowTalkMessage(gText_LoveEvent_Mary_01_BlackHeart_MaryApologizesAgain);
    CloseTalkWindow();
    OpenTalkWindow();
    var_0 = Show2TalkChoices(gText_LoveEvent_Mary_01_BlackHeart_ChoiceOfferToHelpMary, gText_LoveEvent_Mary_01_BlackHeart_ChoiceTellMaryToBeCareful);
    switch (var_0)
    {
        case CHOICE_OPTION_1:
            AddMarriageCandidateLove(ENTITY_MARY, 3000);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_MARY_HAPPY);
            SetTalkNameplateCharacter(ENTITY_MARY);
            ShowTalkHeartIndicator(ENTITY_MARY);
            ShowTalkMessage(gText_LoveEvent_Mary_01_BlackHeart_MaryExplainsSheIsWritingNovel);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
            SetTalkNameplateCharacter(ENTITY_MARY);
            ShowTalkHeartIndicator(ENTITY_MARY);
            ShowTalkMessage(gText_LoveEvent_Mary_01_BlackHeart_MaryAcceptsPlayersHelp);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            MarkNpcSpokenTo(ENTITY_MARY);
            SetEntityEventScript(ENTITY_MARY, EventScript_0058_LoveEvent_Mary_01_BlackHeart_LibraryIntroduction_FollowupMaryDialogue);
            VarSet(VAR_MARY_BLACK_HEART_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
            break;
        case CHOICE_OPTION_2:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_MARY_AFRAID);
            SetTalkNameplateCharacter(ENTITY_MARY);
            ShowTalkHeartIndicator(ENTITY_MARY);
            ShowTalkMessage(gText_LoveEvent_Mary_01_BlackHeart_MaryAcceptsCautiousAdvice);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            MarkNpcSpokenTo(ENTITY_MARY);
            SetEntityEventScript(ENTITY_MARY, EventScript_0058_LoveEvent_Mary_01_BlackHeart_LibraryIntroduction_FollowupMaryDialogue);
            VarSet(VAR_MARY_BLACK_HEART_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
            break;
    }
    EnableScriptedNpcControl();
}
