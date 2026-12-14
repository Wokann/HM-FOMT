#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1305_FestivalEvent_StarryNight_WithMaryFamily.mary.h"

void EventScript_1305_FestivalEvent_StarryNight_WithMaryFamily(void)
{
    ChangeMap(MAP_BASIL_HOUSE_1F, X(120), Y(160));
    PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_FESTIVAL);
    CreateEventIcon(EVENT_ICON_SLOT_0, X(112), Y(112), EVENT_ICON_LAYER_HIGH_PRIORITY, GetFoodIconId(ITEM_FOOD_CAKE));
    CreateEventIcon(EVENT_ICON_SLOT_1, X(128), Y(112), EVENT_ICON_LAYER_HIGH_PRIORITY, GetFoodIconId(ITEM_FOOD_FRUIT_JUICE));
    SetEntityPosition(ENTITY_PLAYER, X(120), Y(208), FACING_UP);
    SetEntityPosition(ENTITY_MARY, X(84), Y(128), FACING_RIGHT);
    SetEntityAnimation(ENTITY_MARY, ANIMATION_MARY_IDLE);
    SetEntityPosition(ENTITY_ANNA, X(112), Y(96), FACING_DOWN);
    SetEntityAnimation(ENTITY_ANNA, ANIMATION_ANNA_IDLE);
    SetEntityPosition(ENTITY_BASIL, X(128), Y(96), FACING_DOWN);
    SetEntityAnimation(ENTITY_BASIL, ANIMATION_BASIL_IDLE);
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    if (IsPlayerHoldingNothing() == TRUE)
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_HOLDING_ITEM);
    }
    MoveEntityYTo(ENTITY_PLAYER, Y(160), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_PLAYER);
    if (IsPlayerHoldingNothing() == TRUE)
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    SetEntityFacing(ENTITY_MARY, FACING_DOWN);
    WaitFrames(10);
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_MARY);
    SetTalkPortrait(TALK_PORTRAIT_MARY_HAPPY);
    ShowTalkHeartIndicator(ENTITY_MARY);
    ShowTalkMessage(gText_FestivalEvent_StarryNight_WithMaryFamily_ThanksForComing);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_ANNA);
    SetTalkPortrait(TALK_PORTRAIT_ANNA_HAPPY);
    ShowTalkMessage(gText_FestivalEvent_StarryNight_WithMaryFamily_HelloComeOnIn);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_BASIL);
    SetTalkPortrait(TALK_PORTRAIT_BASIL_HAPPY);
    ShowTalkMessage(gText_FestivalEvent_StarryNight_WithMaryFamily_MaryInvitedYouEhIHope);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_ANNA, FACING_RIGHT);
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_ANNA);
    SetTalkPortrait(TALK_PORTRAIT_ANNA_ANGRY);
    ShowTalkMessage(gText_FestivalEvent_StarryNight_WithMaryFamily_MaryStopsBasilBoringPlayer);
    SetTalkNameplateCharacter(ENTITY_ANNA);
    SetTalkPortrait(TALK_PORTRAIT_ANNA_HAPPY);
    ShowTalkMessage(gText_FestivalEvent_StarryNight_WithMaryFamily_InThatCaseIWantTo);
    CloseTalkWindow();
    AddMarriageCandidateLove(ENTITY_MARY, 2000);
    AddNpcFriendship(ENTITY_MARY, 30);
    AddNpcFriendship(ENTITY_BASIL, 30);
    AddNpcFriendship(ENTITY_ANNA, 30);
    FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    OpenTalkWindow();
    ShowTalkMessage(gText_FestivalEvent_StarryNight_WithMaryFamily_SpendingTheStarryNightFestivalWith);
    CloseTalkWindow();
    RemoveEventIcon(EVENT_ICON_SLOT_0);
    RemoveEventIcon(EVENT_ICON_SLOT_1);
    VarSet(VAR_STARRY_NIGHT_MARY_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
    VarSet(VAR_FESTIVAL_STARRY_NIGHT_HOST_INDEX, STARRY_NIGHT_HOST_NONE);
    JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
}
