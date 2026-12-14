#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0054_LoveEvent_Ann_ProposalAccepted.mary.h"

void EventScript_0054_LoveEvent_Ann_ProposalAccepted(void)
{
    ChangeMap(MAP_FARMHOUSE, X(331), Y(148));
    PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_LOVE_EVENT);
    SetEntityPosition(ENTITY_PLAYER, X(331), Y(148), FACING_LEFT);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    SetEntityPosition(ENTITY_ANN, X(303), Y(148), FACING_RIGHT);
    SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_IDLE);
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ANN_BLUSHING);
    SetTalkNameplateCharacter(ENTITY_ANN);
    ShowTalkHeartIndicator(ENTITY_ANN);
    ShowTalkMessage(gText_LoveEvent_Ann_Proposal_AnnSuggestsTalkingPrivately);
    CloseTalkWindow();
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
    WaitFrames(60);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    WaitFrames(40);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_RAISE_ARMS);
    ShowPlayerHoldingTool(ITEM_TOOL_BLUE_FEATHER);
    WaitFrames(60);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    ShowEntityEmote(ENTITY_ANN, ENTITY_EMOTE_HEART, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ANN_BLUSHING);
    SetTalkNameplateCharacter(ENTITY_ANN);
    ShowTalkHeartIndicator(ENTITY_ANN);
    ShowTalkMessage(gText_LoveEvent_Ann_Proposal_AnnAcceptsProposal);
    CloseTalkWindow();
    ShowEntityEmote(ENTITY_PLAYER, ENTITY_EMOTE_HEART, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ANN_NORMAL);
    SetTalkNameplateCharacter(ENTITY_ANN);
    ShowTalkHeartIndicator(ENTITY_ANN);
    ShowTalkMessage(gText_LoveEvent_Ann_Proposal_AnnLeavesToTellDoug);
    CloseTalkWindow();
    ClearPlayerHeldTool();
    SetEntityFacing(ENTITY_ANN, FACING_DOWN);
    SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_WALK);
    SetEntityFacing(ENTITY_PLAYER, FACING_DOWN);
    MoveEntityYTo(ENTITY_ANN, Y(250), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_ANN);
    SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_IDLE);
    MoveEntityOffMap(ENTITY_ANN);
    MarkNpcSpokenTo(ENTITY_ANN);
    VarSet(VAR_ANN_PROPOSAL_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
    return;
}
