#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0043_LoveEvent_Popuri_ProposalAccepted.mary.h"

void EventScript_0043_LoveEvent_Popuri_ProposalAccepted(void)
{
    ChangeMap(MAP_FARMHOUSE, X(331), Y(148));
    PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_LOVE_EVENT);
    SetEntityPosition(ENTITY_PLAYER, X(331), Y(148), FACING_LEFT);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    SetEntityPosition(ENTITY_POPURI, X(303), Y(148), FACING_RIGHT);
    SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_IDLE);
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_POPURI_BLUSHING);
    SetTalkNameplateCharacter(ENTITY_POPURI);
    ShowTalkHeartIndicator(ENTITY_POPURI);
    ShowTalkMessage(gText_LoveEvent_Popuri_Proposal_Popuri_RequestsPrivacy);
    CloseTalkWindow();
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
    WaitFrames(60);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    WaitFrames(40);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_RAISE_ARMS);
    ShowPlayerHoldingTool(ITEM_TOOL_BLUE_FEATHER);
    WaitFrames(60);
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    ShowEntityEmote(ENTITY_POPURI, ENTITY_EMOTE_HEART, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_POPURI_BLUSHING);
    SetTalkNameplateCharacter(ENTITY_POPURI);
    ShowTalkHeartIndicator(ENTITY_POPURI);
    ShowTalkMessage(gText_LoveEvent_Popuri_Proposal_Popuri_AcceptsBlueFeather);
    CloseTalkWindow();
    ShowEntityEmote(ENTITY_PLAYER, ENTITY_EMOTE_HEART, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_POPURI_NORMAL);
    SetTalkNameplateCharacter(ENTITY_POPURI);
    ShowTalkHeartIndicator(ENTITY_POPURI);
    ShowTalkMessage(gText_LoveEvent_Popuri_Proposal_Popuri_GoesToTellFamily);
    CloseTalkWindow();
    ClearPlayerHeldTool();
    SetEntityFacing(ENTITY_POPURI, FACING_DOWN);
    SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_WALK);
    SetEntityFacing(ENTITY_PLAYER, FACING_DOWN);
    MoveEntityYTo(ENTITY_POPURI, Y(250), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_POPURI);
    SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_IDLE);
    MoveEntityOffMap(ENTITY_POPURI);
    MarkNpcSpokenTo(ENTITY_POPURI);
    VarSet(VAR_POPURI_PROPOSAL_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
    return;
}
