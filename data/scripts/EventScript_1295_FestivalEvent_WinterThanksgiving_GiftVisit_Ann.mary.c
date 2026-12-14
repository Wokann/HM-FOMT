#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1295_FestivalEvent_WinterThanksgiving_GiftVisit_Ann.mary.h"

void EventScript_1295_FestivalEvent_WinterThanksgiving_GiftVisit_Ann(void)
{
    int var_0;
    VarSet(VAR_WINTER_THANKSGIVING_ANN_VISIT_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
    var_0 = GetEntityFacing(ENTITY_ANN);
    SetEntityFacing(ENTITY_ANN, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_ANN);
    if (IsPlayerHoldingNothing())
    {
        if (VarGet(VAR_THANKSGIVING_GIFT_EXCHANGED_WITH_ANN) == FALSE)
        {
            SetTalkPortrait(TALK_PORTRAIT_ANN_HAPPY);
            ShowTalkHeartIndicator(ENTITY_ANN);
            ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_GiftVisit_Ann_ThisIsFromMeIHope);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_GESTURE);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_IDLE);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_PREPARE_TO_HOLD_ITEM);
            PlaySoundSequence(AUDIO_START, AUDIO_SFX_PICK_UP_ITEM);
            if (GetMarriageCandidateLove(ENTITY_ANN) >= LOVE_HEART_YELLOW_MIN)
            {
                SetPlayerHeldWrappedFood(ITEM_FOOD_CHOCOLATE_CAKE);
            }
            else
            {
                if (GetMarriageCandidateLove(ENTITY_ANN) < LOVE_HEART_YELLOW_MIN)
                {
                    SetPlayerHeldWrappedFood(ITEM_FOOD_CHOCOLATE);
                }
            }
            VarSet(VAR_WINTER_THANKSGIVING_GIFT_RECEIVED_FROM_ANN, TRUE);
            AddMarriageCandidateLove(ENTITY_ANN, 1000);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
            if (X(GetEntityX(ENTITY_ANN)) != X(340))
            {
                SetEntityFacing(ENTITY_ANN, FACING_RIGHT);
                SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_WALK);
                MoveEntityXTo(ENTITY_ANN, X(340), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
                WaitForEntityMovement(ENTITY_ANN);
                SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_IDLE);
            }
            SetEntityFacing(ENTITY_ANN, FACING_UP);
            SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_WALK);
            MoveEntityYTo(ENTITY_ANN, Y(0), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_ANN);
            SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_IDLE);
            MoveEntityOffMap(ENTITY_ANN);
            VarSet(VAR_WINTER_THANKSGIVING_ANN_VISIT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            RefreshAllNpcSchedules();
        }
        else
        {
            SetTalkPortrait(TALK_PORTRAIT_ANN_HAPPY);
            ShowTalkHeartIndicator(ENTITY_ANN);
            ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_GiftVisit_Ann_ThisIsForTheCookiesYou);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_GESTURE);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_IDLE);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_PREPARE_TO_HOLD_ITEM);
            PlaySoundSequence(AUDIO_START, AUDIO_SFX_PICK_UP_ITEM);
            if (GetMarriageCandidateLove(ENTITY_ANN) >= LOVE_HEART_YELLOW_MIN)
            {
                SetPlayerHeldWrappedFood(ITEM_FOOD_CHOCOLATE_CAKE);
            }
            else
            {
                if (GetMarriageCandidateLove(ENTITY_ANN) < LOVE_HEART_YELLOW_MIN)
                {
                    SetPlayerHeldWrappedFood(ITEM_FOOD_CHOCOLATE);
                }
            }
            VarSet(VAR_WINTER_THANKSGIVING_GIFT_RECEIVED_FROM_ANN, TRUE);
            VarSet(VAR_THANKSGIVING_GIFT_EXCHANGED_WITH_ANN, FALSE);
            AddMarriageCandidateLove(ENTITY_ANN, 1000);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
            if (X(GetEntityX(ENTITY_ANN)) != X(340))
            {
                SetEntityFacing(ENTITY_ANN, FACING_RIGHT);
                SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_WALK);
                MoveEntityXTo(ENTITY_ANN, X(340), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
                WaitForEntityMovement(ENTITY_ANN);
                SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_IDLE);
            }
            SetEntityFacing(ENTITY_ANN, FACING_UP);
            SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_WALK);
            MoveEntityYTo(ENTITY_ANN, Y(0), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_ANN);
            SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_IDLE);
            MoveEntityOffMap(ENTITY_ANN);
            VarSet(VAR_WINTER_THANKSGIVING_ANN_VISIT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            RefreshAllNpcSchedules();
        }
    }
    else
    {
        SetTalkPortrait(TALK_PORTRAIT_ANN_HAPPY);
        ShowTalkHeartIndicator(ENTITY_ANN);
        ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_GiftVisit_Ann_ICameToGiveYouSomething);
        CloseTalkWindow();
        VarSet(VAR_WINTER_THANKSGIVING_ANN_VISIT_EVENT_STATE, EVENT_LIFECYCLE_NOT_STARTED);
    }
    SetEntityFacing(ENTITY_ANN, var_0);
    MarkNpcSpokenTo(ENTITY_ANN);
}
