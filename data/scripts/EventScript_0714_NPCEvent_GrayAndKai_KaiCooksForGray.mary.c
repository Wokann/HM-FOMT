#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0714_NPCEvent_GrayAndKai_KaiCooksForGray.mary.h"

void EventScript_0714_NPCEvent_GrayAndKai_KaiCooksForGray(void)
{
    ChangeMap(MAP_KAI_RESTAURANT, X(120), Y(124));
    SetEntityPosition(ENTITY_KAI, X(110), Y(91), FACING_DOWN);
    SetEntityAnimation(ENTITY_KAI, ANIMATION_KAI_IDLE);
    SetEntityPosition(ENTITY_GRAY, X(122), Y(240), FACING_UP);
    SetEntityAnimation(ENTITY_GRAY, ANIMATION_GRAY_IDLE);
    SetEntityPosition(ENTITY_PLAYER, X(120), Y(250), FACING_UP);
    if (IsPlayerHoldingNothing() == TRUE)
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    SetEntityAnimation(ENTITY_GRAY, ANIMATION_GRAY_WALK);
    MoveEntityYTo(ENTITY_GRAY, Y(161), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_GRAY);
    SetEntityFacing(ENTITY_GRAY, FACING_RIGHT);
    MoveEntityXTo(ENTITY_GRAY, X(140), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_GRAY);
    SetEntityFacing(ENTITY_GRAY, FACING_UP);
    MoveEntityYTo(ENTITY_GRAY, Y(91), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_GRAY);
    SetEntityAnimation(ENTITY_GRAY, ANIMATION_GRAY_IDLE);
    SetEntityFacing(ENTITY_GRAY, FACING_LEFT);
    SetEntityFacing(ENTITY_KAI, FACING_RIGHT);
    WaitFrames(30);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_GRAY_HAPPY);
    SetTalkNameplateCharacter(ENTITY_GRAY);
    ShowTalkMessage(gText_NPCEvent_GrayAndKai_KaiCooksForGray_GraySaysHeIsHungry);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_KAI_NORMAL);
    SetTalkNameplateCharacter(ENTITY_KAI);
    ShowTalkMessage(gText_NPCEvent_GrayAndKai_KaiCooksForGray_KaiOffersDishForTasting);
    CloseTalkWindow();
    WaitFrames(60);
    ShowEntityEmote(ENTITY_GRAY, ENTITY_EMOTE_HAPPY, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_GRAY_HAPPY);
    SetTalkNameplateCharacter(ENTITY_GRAY);
    ShowTalkMessage(gText_NPCEvent_GrayAndKai_KaiCooksForGray_GrayPraisesDish);
    CloseTalkWindow();
    ShowEntityEmote(ENTITY_KAI, ENTITY_EMOTE_HAPPY, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_KAI_HAPPY);
    SetTalkNameplateCharacter(ENTITY_KAI);
    ShowTalkMessage(gText_NPCEvent_GrayAndKai_KaiCooksForGray_KaiAsksForConfirmation);
    CloseTalkWindow();
    WaitFrames(30);
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_OPEN_DOOR);
    if (IsPlayerHoldingNothing() == TRUE)
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_HOLDING_ITEM);
    }
    MoveEntityYTo(ENTITY_PLAYER, Y(124), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_PLAYER);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    if (IsPlayerHoldingNothing() == TRUE)
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    WaitFrames(30);
    SetEntityFacing(ENTITY_KAI, FACING_DOWN);
    SetEntityFacing(ENTITY_GRAY, FACING_DOWN);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_KAI_NORMAL);
    SetTalkNameplateCharacter(ENTITY_KAI);
    ShowTalkMessage(gText_NPCEvent_GrayAndKai_KaiCooksForGray_KaiWelcomesPlayer);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_GRAY_NORMAL);
    SetTalkNameplateCharacter(ENTITY_GRAY);
    ShowTalkMessage(gText_NPCEvent_GrayAndKai_KaiCooksForGray_GrayGreetsPlayer);
    CloseTalkWindow();
    ShowEntityEmote(ENTITY_PLAYER, ENTITY_EMOTE_QUESTION, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_GRAY_NORMAL);
    SetTalkNameplateCharacter(ENTITY_GRAY);
    ShowTalkMessage(gText_NPCEvent_GrayAndKai_KaiCooksForGray_GrayExplainsKaiInvitedHim);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_KAI_HAPPY);
    SetTalkNameplateCharacter(ENTITY_KAI);
    ShowTalkMessage(gText_NPCEvent_GrayAndKai_KaiCooksForGray_KaiValuesGraysCityFoodExperience);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_GRAY_HAPPY);
    SetTalkNameplateCharacter(ENTITY_GRAY);
    ShowTalkMessage(gText_NPCEvent_GrayAndKai_KaiCooksForGray_GrayPraisesKaisCookingSkill);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_KAI, FACING_RIGHT);
    WaitFrames(30);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_KAI_HAPPY);
    SetTalkNameplateCharacter(ENTITY_KAI);
    ShowTalkMessage(gText_NPCEvent_GrayAndKai_KaiCooksForGray_KaiGainsConfidenceFromGraysPraise);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_GRAY, FACING_LEFT);
    WaitFrames(30);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_GRAY_NORMAL);
    SetTalkNameplateCharacter(ENTITY_GRAY);
    ShowTalkMessage(gText_NPCEvent_GrayAndKai_KaiCooksForGray_GrayReturnsToForgeWork);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_KAI_NORMAL);
    SetTalkNameplateCharacter(ENTITY_KAI);
    ShowTalkMessage(gText_NPCEvent_GrayAndKai_KaiCooksForGray_KaiThanksGrayForVisiting);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_GRAY_HAPPY);
    SetTalkNameplateCharacter(ENTITY_GRAY);
    ShowTalkMessage(gText_NPCEvent_GrayAndKai_KaiCooksForGray_GraySaysGoodbyeToKai);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_GRAY, FACING_DOWN);
    WaitFrames(30);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_GRAY_HAPPY);
    SetTalkNameplateCharacter(ENTITY_GRAY);
    ShowTalkMessage(gText_NPCEvent_GrayAndKai_KaiCooksForGray_GraySaysGoodbyeToPlayer);
    CloseTalkWindow();
    SetEntityAnimation(ENTITY_GRAY, ANIMATION_GRAY_WALK);
    SetEntityFacing(ENTITY_GRAY, FACING_RIGHT);
    MoveEntityXTo(ENTITY_GRAY, X(142), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_GRAY);
    SetEntityFacing(ENTITY_KAI, FACING_DOWN);
    SetEntityFacing(ENTITY_PLAYER, FACING_DOWN);
    SetEntityFacing(ENTITY_GRAY, FACING_DOWN);
    MoveEntityYTo(ENTITY_GRAY, Y(156), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_GRAY);
    SetEntityFacing(ENTITY_GRAY, FACING_LEFT);
    MoveEntityXTo(ENTITY_GRAY, X(120), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_GRAY);
    SetEntityFacing(ENTITY_GRAY, FACING_DOWN);
    MoveEntityYTo(ENTITY_GRAY, Y(230), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_GRAY);
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_CLOSE_DOOR);
    MoveEntityOffMap(ENTITY_GRAY);
    SetEntityFacing(ENTITY_PLAYER, FACING_UP);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_KAI_NORMAL);
    SetTalkNameplateCharacter(ENTITY_KAI);
    ShowTalkMessage(gText_NPCEvent_GrayAndKai_KaiCooksForGray_KaiPraisesGrayToPlayer);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_KAI);
    MarkNpcSpokenTo(ENTITY_GRAY);
    EnableScriptedNpcControl();
    VarSet(VAR_GRAY_AND_KAI_FRIENDSHIP_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
    SetEntityEventScript(ENTITY_KAI, EventScript_0715_NPCEvent_GrayAndKai_KaiCooksForGray_FollowupKaiDialogue);
}
