#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0016_LoveEvent_Karen_01_BlackHeart_ReceiveWelcomeSeedGift.mary.h"

void EventScript_0016_LoveEvent_Karen_01_BlackHeart_ReceiveWelcomeSeedGift(void)
{
    int var_0;
    ChangeMap(MAP_SUPERMARKET, X(145), Y(275));
    PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_LOVE_EVENT);
    SetEntityPosition(ENTITY_PLAYER, X(145), Y(274), FACING_UP);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    SetEntityPosition(ENTITY_KAREN, X(145), Y(227), FACING_DOWN);
    SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_IDLE);
    SetEntityPosition(ENTITY_SASHA, X(175), Y(115), FACING_DOWN);
    SetEntityAnimation(ENTITY_SASHA, ANIMATION_SASHA_IDLE);
    SetEntityPosition(ENTITY_JEFF, X(226), Y(115), FACING_DOWN);
    SetEntityAnimation(ENTITY_JEFF, ANIMATION_JEFF_IDLE);
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
    SetTalkNameplateCharacter(ENTITY_KAREN);
    ShowTalkHeartIndicator(ENTITY_KAREN);
    ShowTalkMessage(gText_LoveEvent_Karen_01_BlackHeart_Karen_Greeting);
    CloseTalkWindow();
    ShowEntityEmote(ENTITY_KAREN, ENTITY_EMOTE_EXCLAMATION, FALSE);
    WaitFrames(60);
    if (HasMetNpc(ENTITY_KAREN) == FALSE)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
        SetTalkNameplateCharacter(ENTITY_KAREN);
        ShowTalkHeartIndicator(ENTITY_KAREN);
        ShowTalkMessage(gText_LoveEvent_Karen_01_BlackHeart_Karen_AsksIfPlayerIsTourist);
        CloseTalkWindow();
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_SHAKE_HEAD_NO);
        WaitFrames(60);
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
        SetTalkNameplateCharacter(ENTITY_KAREN);
        ShowTalkHeartIndicator(ENTITY_KAREN);
        ShowTalkMessage(gText_LoveEvent_Karen_01_BlackHeart_Karen_IntroducesHerself);
        CloseTalkWindow();
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
        WaitFrames(60);
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
        SetTalkNameplateCharacter(ENTITY_KAREN);
        ShowTalkHeartIndicator(ENTITY_KAREN);
        ShowTalkMessage(gText_LoveEvent_Karen_01_BlackHeart_Karen_GreetsReturningPlayer);
        CloseTalkWindow();
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
        WaitFrames(60);
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
        SetTalkNameplateCharacter(ENTITY_KAREN);
        ShowTalkHeartIndicator(ENTITY_KAREN);
        ShowTalkMessage(gText_LoveEvent_Karen_01_BlackHeart_Karen_InvitesPlayerToShop);
        CloseTalkWindow();
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
        WaitFrames(60);
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
    SetTalkNameplateCharacter(ENTITY_KAREN);
    ShowTalkHeartIndicator(ENTITY_KAREN);
    ShowTalkMessage(gText_LoveEvent_Karen_01_BlackHeart_Karen_OffersHelp);
    CloseTalkWindow();
    OpenTalkWindow();
    var_0 = Show2TalkChoices(gText_LoveEvent_Karen_01_BlackHeart_ChoiceRequestHelp, gText_LoveEvent_Karen_01_BlackHeart_ChoiceDeclineHelp);
    switch (var_0)
    {
        case CHOICE_OPTION_1:
            AddMarriageCandidateLove(ENTITY_KAREN, 3000);
            AddNpcFriendship(ENTITY_JEFF, 20);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_SHAKE_HEAD_NO);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
            SetTalkNameplateCharacter(ENTITY_KAREN);
            ShowTalkHeartIndicator(ENTITY_KAREN);
            ShowTalkMessage(gText_LoveEvent_Karen_01_BlackHeart_Karen_AsksPlayerToWait);
            CloseTalkWindow();
            SetEntityFacing(ENTITY_KAREN, FACING_RIGHT);
            SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_WALK);
            MoveEntityXTo(ENTITY_KAREN, X(184), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            PanCameraTo(X(155), Y(136), CAMERA_MOVE_SPEED_NOMINAL_2_PIXELS_PER_UPDATE);
            WaitForEntityMovement(ENTITY_KAREN);
            SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_IDLE);
            SetEntityFacing(ENTITY_KAREN, FACING_UP);
            SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_WALK);
            MoveEntityYTo(ENTITY_KAREN, Y(152), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_KAREN);
            SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_IDLE);
            WaitForCameraMovement();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
            SetTalkNameplateCharacter(ENTITY_KAREN);
            ShowTalkMessage(gText_LoveEvent_Karen_01_BlackHeart_Karen_AsksJeffForGrassSeeds);
            CloseTalkWindow();
            ShowEntityEmote(ENTITY_JEFF, ENTITY_EMOTE_EXCLAMATION, FALSE);
            WaitFrames(60);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_JEFF_AFRAID);
            SetTalkNameplateCharacter(ENTITY_JEFF);
            ShowTalkMessage(gText_LoveEvent_Karen_01_BlackHeart_Jeff_ObjectsToFreeSeeds);
            CloseTalkWindow();
            ShowEntityEmote(ENTITY_KAREN, ENTITY_EMOTE_ANGRY, FALSE);
            WaitFrames(60);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_KAREN_ANGRY);
            SetTalkNameplateCharacter(ENTITY_KAREN);
            ShowTalkMessage(gText_LoveEvent_Karen_01_BlackHeart_Karen_AppealsForKindness);
            CloseTalkWindow();
            SetEntityFacing(ENTITY_SASHA, FACING_RIGHT);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_SASHA_NORMAL);
            SetTalkNameplateCharacter(ENTITY_SASHA);
            ShowTalkMessage(gText_LoveEvent_Karen_01_BlackHeart_Sasha_EncouragesJeff);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_JEFF_AFRAID);
            SetTalkNameplateCharacter(ENTITY_JEFF);
            ShowTalkMessage(gText_LoveEvent_Karen_01_BlackHeart_Jeff_Agrees);
            CloseTalkWindow();
            ShowEntityEmote(ENTITY_KAREN, ENTITY_EMOTE_HAPPY, FALSE);
            WaitFrames(60);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
            SetTalkNameplateCharacter(ENTITY_KAREN);
            ShowTalkMessage(gText_LoveEvent_Karen_01_BlackHeart_Karen_ThanksJeff);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_SASHA_HAPPY);
            SetTalkNameplateCharacter(ENTITY_SASHA);
            ShowTalkMessage(gText_LoveEvent_Karen_01_BlackHeart_Sasha_PraisesJeff);
            CloseTalkWindow();
            PanCameraTo(X(145), Y(274), CAMERA_MOVE_SPEED_NOMINAL_2_PIXELS_PER_UPDATE);
            SetEntityFacing(ENTITY_KAREN, FACING_DOWN);
            SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_WALK);
            MoveEntityYTo(ENTITY_KAREN, Y(258), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_KAREN);
            SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_IDLE);
            SetEntityFacing(ENTITY_KAREN, FACING_LEFT);
            SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_WALK);
            MoveEntityXTo(ENTITY_KAREN, X(145), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_KAREN);
            SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_IDLE);
            SetEntityFacing(ENTITY_KAREN, FACING_DOWN);
            WaitForCameraMovement();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
            SetTalkNameplateCharacter(ENTITY_KAREN);
            ShowTalkHeartIndicator(ENTITY_KAREN);
            ShowTalkMessage(gText_LoveEvent_Karen_01_BlackHeart_Karen_GivesGrassSeeds);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_GESTURE);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_IDLE);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_RAISE_ARMS);
            ShowPlayerHoldingTool(ITEM_TOOL_SEEDS_GRASS);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            if (GetFirstFreeRucksackToolSlot() != mary_negated_int(RUCKSACK_SLOT_NOT_FOUND))
            {
                AddToolToRucksack(ITEM_TOOL_SEEDS_GRASS, 1);
            }
            else
            {
                SetPlayerHeldTool(ITEM_TOOL_SEEDS_GRASS, 1);
            }
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
            SetTalkNameplateCharacter(ENTITY_KAREN);
            ShowTalkHeartIndicator(ENTITY_KAREN);
            ShowTalkMessage(gText_LoveEvent_Karen_01_BlackHeart_Karen_EncouragesFarmWork);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            SetEntityFacing(ENTITY_SASHA, FACING_DOWN);
            EnableScriptedNpcControl();
            MarkNpcSpokenTo(ENTITY_KAREN);
            MarkNpcSpokenTo(ENTITY_JEFF);
            MarkNpcSpokenTo(ENTITY_SASHA);
            SetEntityEventScript(ENTITY_KAREN, EventScript_0018_LoveEvent_Karen_01_BlackHeart_ReceiveWelcomeSeedGift_FollowupKarenDialogue);
            SetEntityEventScript(ENTITY_SASHA, EventScript_0019_LoveEvent_Karen_01_BlackHeart_ReceiveWelcomeSeedGift_FollowupSashaDialogue);
            SetEntityEventScript(ENTITY_JEFF, EventScript_0017_LoveEvent_Karen_01_BlackHeart_ReceiveWelcomeSeedGift_FollowupJeffDialogue);
            VarSet(VAR_KAREN_BLACK_HEART_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
            break;
        case CHOICE_OPTION_2:
            AddNpcFriendship(ENTITY_JEFF, 20);
            AddNpcFriendship(ENTITY_SASHA, 20);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
            SetTalkNameplateCharacter(ENTITY_KAREN);
            ShowTalkHeartIndicator(ENTITY_KAREN);
            ShowTalkMessage(gText_LoveEvent_Karen_01_BlackHeart_Karen_OffersFutureHelp);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            EnableScriptedNpcControl();
            MarkNpcSpokenTo(ENTITY_KAREN);
            MarkNpcSpokenTo(ENTITY_JEFF);
            MarkNpcSpokenTo(ENTITY_SASHA);
            SetEntityEventScript(ENTITY_KAREN, EventScript_0018_LoveEvent_Karen_01_BlackHeart_ReceiveWelcomeSeedGift_FollowupKarenDialogue);
            SetEntityEventScript(ENTITY_SASHA, EventScript_0019_LoveEvent_Karen_01_BlackHeart_ReceiveWelcomeSeedGift_FollowupSashaDialogue);
            SetEntityEventScript(ENTITY_JEFF, EventScript_0017_LoveEvent_Karen_01_BlackHeart_ReceiveWelcomeSeedGift_FollowupJeffDialogue);
            VarSet(VAR_KAREN_BLACK_HEART_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
            break;
    }
}
