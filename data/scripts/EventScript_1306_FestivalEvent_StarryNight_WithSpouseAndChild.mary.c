#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1306_FestivalEvent_StarryNight_WithSpouseAndChild.mary.h"

void EventScript_1306_FestivalEvent_StarryNight_WithSpouseAndChild(void)
{
    ChangeMap(MAP_FARMHOUSE, X(288), Y(152));
    PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_FESTIVAL);
    CreateEventIcon(EVENT_ICON_SLOT_0, X(288), Y(112), EVENT_ICON_LAYER_HIGH_PRIORITY, GetFoodIconId(ITEM_FOOD_CAKE));
    CreateEventIcon(EVENT_ICON_SLOT_1, X(304), Y(112), EVENT_ICON_LAYER_HIGH_PRIORITY, GetFoodIconId(ITEM_FOOD_WINE));
    SetEntityPosition(ENTITY_PLAYER, X(304), Y(208), FACING_UP);
    if (VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
    {
        SetEntityPosition(ENTITY_KAREN, X(288), Y(100), FACING_DOWN);
        SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_IDLE);
    }
    if (VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
    {
        SetEntityPosition(ENTITY_POPURI, X(288), Y(100), FACING_DOWN);
        SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_IDLE);
    }
    if (VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
    {
        SetEntityPosition(ENTITY_ANN, X(288), Y(100), FACING_DOWN);
        SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_IDLE);
    }
    if (VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
    {
        SetEntityPosition(ENTITY_MARY, X(288), Y(100), FACING_DOWN);
        SetEntityAnimation(ENTITY_MARY, ANIMATION_MARY_IDLE);
    }
    if (VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
    {
        SetEntityPosition(ENTITY_ELLI, X(288), Y(100), FACING_DOWN);
        SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
    }
    if (VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED)
    {
        SetEntityPosition(ENTITY_HARVEST_GODDESS, X(288), Y(100), FACING_DOWN);
        SetEntityAnimation(ENTITY_HARVEST_GODDESS, ANIMATION_HARVEST_GODDESS_IDLE);
    }
    if (VarGet(VAR_CHILD_CAN_WALK) == CHILD_WALKING_CAN_WALK)
    {
        SetEntityPosition(ENTITY_CHILD, X(304), Y(96), FACING_DOWN);
        SetEntityAnimation(ENTITY_CHILD, ANIMATION_CHILD_WALKING_IDLE);
    }
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    if (IsPlayerHoldingNothing() == TRUE)
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_HOLDING_ITEM);
    }
    MoveEntityYTo(ENTITY_PLAYER, Y(152), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_PLAYER);
    SetEntityFacing(ENTITY_PLAYER, FACING_LEFT);
    MoveEntityXTo(ENTITY_PLAYER, X(288), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_PLAYER);
    SetEntityFacing(ENTITY_PLAYER, FACING_UP);
    if (IsPlayerHoldingNothing() == TRUE)
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    OpenTalkWindow();
    if (VarGet(VAR_CHILD_CAN_WALK) == CHILD_WALKING_NOT_YET)
    {
        if (VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_KAREN);
            SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
            ShowTalkHeartIndicator(ENTITY_KAREN);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_KarenDinnerWithoutChild);
        }
        if (VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_POPURI);
            SetTalkPortrait(TALK_PORTRAIT_POPURI_HAPPY);
            ShowTalkHeartIndicator(ENTITY_POPURI);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_PopuriDinnerWithoutChild);
        }
        if (VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_ANN);
            SetTalkPortrait(TALK_PORTRAIT_ANN_HAPPY);
            ShowTalkHeartIndicator(ENTITY_ANN);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_AnnDinnerWithoutChild);
        }
        if (VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_MARY);
            SetTalkPortrait(TALK_PORTRAIT_MARY_HAPPY);
            ShowTalkHeartIndicator(ENTITY_MARY);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_MaryDinnerWithoutChild);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_SharedMaryDinnerWithOrWithoutChild);
#endif
        }
        if (VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_ELLI);
            SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
            ShowTalkHeartIndicator(ENTITY_ELLI);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_ElliDinnerWithoutChild);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_SharedElliDinnerWithOrWithoutChild);
#endif
        }
        if (VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED)
        {
            SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
            SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_HAPPY);
            ShowTalkHeartIndicator(ENTITY_HARVEST_GODDESS);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_HarvestGoddessDinnerWithoutChild);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_SharedHarvestGoddessDinnerWithOrWithoutChild);
#endif
        }
        CloseTalkWindow();
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
        WaitFrames(30);
    }
    else
    {
        if (VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_KAREN);
            SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
            ShowTalkHeartIndicator(ENTITY_KAREN);
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_KarenDinnerWithChild);
#elif defined(REGION_DE)
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_SharedKarenAndPopuriDinnerWithChild);
#endif
        }
        if (VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_POPURI);
            SetTalkPortrait(TALK_PORTRAIT_POPURI_HAPPY);
            ShowTalkHeartIndicator(ENTITY_POPURI);
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_PopuriDinnerWithChild);
#elif defined(REGION_DE)
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_SharedKarenAndPopuriDinnerWithChild);
#endif
        }
        if (VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_ANN);
            SetTalkPortrait(TALK_PORTRAIT_ANN_HAPPY);
            ShowTalkHeartIndicator(ENTITY_ANN);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_AnnDinnerWithChild);
        }
        if (VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_MARY);
            SetTalkPortrait(TALK_PORTRAIT_MARY_HAPPY);
            ShowTalkHeartIndicator(ENTITY_MARY);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_MaryDinnerWithChild);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_SharedMaryDinnerWithOrWithoutChild);
#endif
        }
        if (VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_ELLI);
            SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
            ShowTalkHeartIndicator(ENTITY_ELLI);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_ElliDinnerWithChild);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_SharedElliDinnerWithOrWithoutChild);
#endif
        }
        if (VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED)
        {
            SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
            SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_HAPPY);
            ShowTalkHeartIndicator(ENTITY_HARVEST_GODDESS);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_HarvestGoddessDinnerWithChild);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_SharedHarvestGoddessDinnerWithOrWithoutChild);
#endif
        }
        CloseTalkWindow();
        OpenTalkWindow();
        SetTalkNameplateCharacter(ENTITY_CHILD);
        SetTalkPortrait(TALK_PORTRAIT_BABY_HAPPY);
        ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_GooGoo);
        CloseTalkWindow();
        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
        FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
        OpenTalkWindow();
        if (VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_KAREN);
            SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
            ShowTalkHeartIndicator(ENTITY_KAREN);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_LetsGoToTheMountaintopWe);
        }
        if (VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_POPURI);
            SetTalkPortrait(TALK_PORTRAIT_POPURI_HAPPY);
            ShowTalkHeartIndicator(ENTITY_POPURI);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_TheySayThisIsWhenThe);
        }
        if (VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_ANN);
            SetTalkPortrait(TALK_PORTRAIT_ANN_HAPPY);
            ShowTalkHeartIndicator(ENTITY_ANN);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_YoureAlreadyTiredCantYouAt);
        }
        if (VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_MARY);
            SetTalkPortrait(TALK_PORTRAIT_MARY_HAPPY);
            ShowTalkHeartIndicator(ENTITY_MARY);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_TheStarsShouldBeOutBy);
        }
        if (VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_ELLI);
            SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
            ShowTalkHeartIndicator(ENTITY_ELLI);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_ThisIsPerfectStarViewingWeather);
        }
        if (VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED)
        {
            SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
            SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_HAPPY);
            ShowTalkHeartIndicator(ENTITY_HARVEST_GODDESS);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_WantToGoToTheMountaintop);
        }
        CloseTalkWindow();
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
        WaitFrames(30);
        FadeOutBGM();
        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
        SetGameTime(21, 0);
        PlayBGM(AUDIO_START_WEAK, AUDIO_AMBIENCE_NIGHT);
        ChangeMap(MAP_MOTHERS_HILL_SUMMIT, X(224), Y(256));
        SetEntityPosition(ENTITY_PLAYER, X(224), Y(256), FACING_RIGHT);
        if (VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetEntityPosition(ENTITY_KAREN, X(240), Y(256), FACING_LEFT);
            SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_IDLE);
        }
        if (VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetEntityPosition(ENTITY_POPURI, X(240), Y(256), FACING_LEFT);
            SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_IDLE);
        }
        if (VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetEntityPosition(ENTITY_ANN, X(240), Y(256), FACING_LEFT);
            SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_IDLE);
        }
        if (VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetEntityPosition(ENTITY_MARY, X(240), Y(256), FACING_LEFT);
            SetEntityAnimation(ENTITY_MARY, ANIMATION_MARY_IDLE);
        }
        if (VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetEntityPosition(ENTITY_ELLI, X(240), Y(256), FACING_LEFT);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
        }
        if (VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED)
        {
            SetEntityPosition(ENTITY_HARVEST_GODDESS, X(240), Y(256), FACING_LEFT);
            SetEntityAnimation(ENTITY_HARVEST_GODDESS, ANIMATION_HARVEST_GODDESS_IDLE);
        }
        FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
        OpenTalkWindow();
        if (VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_KAREN);
            SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
            ShowTalkHeartIndicator(ENTITY_KAREN);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_INeverGetTiredOfLooking);
            SetEntityFacing(ENTITY_KAREN, FACING_UP);
            SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_NoMatterHowManyTimesI);
        }
        if (VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_POPURI);
            SetTalkPortrait(TALK_PORTRAIT_POPURI_SURPRISED);
            ShowTalkHeartIndicator(ENTITY_POPURI);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_WhenISeeAWholeSky);
            SetEntityFacing(ENTITY_POPURI, FACING_UP);
            SetTalkPortrait(TALK_PORTRAIT_POPURI_BLUSHING);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_IWonderIfThereIsSomeone);
        }
        if (VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_ANN);
            SetTalkPortrait(TALK_PORTRAIT_ANN_ANGRY);
            ShowTalkHeartIndicator(ENTITY_ANN);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_LookAFallingStarDidYou);
            SetEntityFacing(ENTITY_ANN, FACING_UP);
            SetTalkPortrait(TALK_PORTRAIT_ANN_ANGRY);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_OhDarnIForgotToMake);
        }
        if (VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_MARY);
            SetTalkPortrait(TALK_PORTRAIT_MARY_AFRAID);
            ShowTalkHeartIndicator(ENTITY_MARY);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_TheseStarsWereLookingAtNow);
            SetEntityFacing(ENTITY_MARY, FACING_UP);
            SetTalkPortrait(TALK_PORTRAIT_MARY_HAPPY);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_ButEvenThoughTheyMayBe);
        }
        if (VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_ELLI);
            SetTalkPortrait(TALK_PORTRAIT_ELLI_SURPRISED);
            ShowTalkHeartIndicator(ENTITY_ELLI);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_LookAtAllTheStarsWhen);
            SetEntityFacing(ENTITY_ELLI, FACING_UP);
            SetTalkPortrait(TALK_PORTRAIT_ELLI_AFRAID);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_SheToldMeICouldCome);
        }
        if (VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED)
        {
            SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
            SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_HAPPY);
            ShowTalkHeartIndicator(ENTITY_HARVEST_GODDESS);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_HarvestGoddessEnjoysWatchingStarrySky);
            SetEntityFacing(ENTITY_HARVEST_GODDESS, FACING_UP);
            ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_HarvestGoddessWishesForHoliday);
        }
        CloseTalkWindow();
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
        WaitFrames(30);
        SetEntityFacing(ENTITY_PLAYER, FACING_UP);
        WaitFrames(30);
    }
    if (VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
    {
        AddMarriageCandidateLove(ENTITY_KAREN, 1000);
    }
    if (VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
    {
        AddMarriageCandidateLove(ENTITY_POPURI, 1000);
    }
    if (VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
    {
        AddMarriageCandidateLove(ENTITY_ANN, 1000);
    }
    if (VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
    {
        AddMarriageCandidateLove(ENTITY_MARY, 1000);
    }
    if (VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
    {
        AddMarriageCandidateLove(ENTITY_ELLI, 1000);
    }
    if (VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED)
    {
        AddMarriageCandidateLove(ENTITY_HARVEST_GODDESS, 1000);
    }
    if (VarGet(VAR_POPURI_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ANN_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ELLI_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_KAREN_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_MARY_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_HARVEST_GODDESS_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED)
    {
        AddNpcFriendship(ENTITY_CHILD, 20);
    }
    FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    OpenTalkWindow();
    ShowTalkMessage(gText_FestivalEvent_StarryNight_WithSpouseAndChild_HarvestGoddessSaysFestivalWasFunAndGoodNight);
    CloseTalkWindow();
    RemoveEventIcon(EVENT_ICON_SLOT_0);
    RemoveEventIcon(EVENT_ICON_SLOT_1);
    VarSet(VAR_STARRY_NIGHT_FARMHOUSE_SPOUSE_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
    JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
}
