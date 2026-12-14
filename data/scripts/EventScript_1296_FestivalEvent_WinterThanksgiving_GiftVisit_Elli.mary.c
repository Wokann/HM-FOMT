#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1296_FestivalEvent_WinterThanksgiving_GiftVisit_Elli.mary.h"

void EventScript_1296_FestivalEvent_WinterThanksgiving_GiftVisit_Elli(void)
{
    int var_0;
    VarSet(VAR_WINTER_THANKSGIVING_ELLI_VISIT_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
    var_0 = GetEntityFacing(ENTITY_ELLI);
    SetEntityFacing(ENTITY_ELLI, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_ELLI);
    if (IsPlayerHoldingNothing())
    {
        if (VarGet(VAR_THANKSGIVING_GIFT_EXCHANGED_WITH_ELLI) == FALSE)
        {
            SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
            ShowTalkHeartIndicator(ENTITY_ELLI);
            ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_GiftVisit_Elli_ThisIsFromMeIHope);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_GESTURE);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_PREPARE_TO_HOLD_ITEM);
            PlaySoundSequence(AUDIO_START, AUDIO_SFX_PICK_UP_ITEM);
            if (GetMarriageCandidateLove(ENTITY_ELLI) >= LOVE_HEART_YELLOW_MIN)
            {
                SetPlayerHeldWrappedFood(ITEM_FOOD_CHOCOLATE_CAKE);
            }
            else
            {
                if (GetMarriageCandidateLove(ENTITY_ELLI) < LOVE_HEART_YELLOW_MIN)
                {
                    SetPlayerHeldWrappedFood(ITEM_FOOD_CHOCOLATE);
                }
            }
            VarSet(VAR_WINTER_THANKSGIVING_GIFT_RECEIVED_FROM_ELLI, TRUE);
            AddMarriageCandidateLove(ENTITY_ELLI, 1000);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
            if (X(GetEntityX(ENTITY_ELLI)) != X(340))
            {
                SetEntityFacing(ENTITY_ELLI, FACING_RIGHT);
                SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_WALK);
                MoveEntityXTo(ENTITY_ELLI, X(340), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
                WaitForEntityMovement(ENTITY_ELLI);
                SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
            }
            SetEntityFacing(ENTITY_ELLI, FACING_UP);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_WALK);
            MoveEntityYTo(ENTITY_ELLI, Y(0), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_ELLI);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
            MoveEntityOffMap(ENTITY_ELLI);
            VarSet(VAR_WINTER_THANKSGIVING_ELLI_VISIT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            RefreshAllNpcSchedules();
        }
        else
        {
            SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
            ShowTalkHeartIndicator(ENTITY_ELLI);
            ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_GiftVisit_Elli_ThisIsForTheCookiesYou);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_GESTURE);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_PREPARE_TO_HOLD_ITEM);
            PlaySoundSequence(AUDIO_START, AUDIO_SFX_PICK_UP_ITEM);
            if (GetMarriageCandidateLove(ENTITY_ELLI) >= LOVE_HEART_YELLOW_MIN)
            {
                SetPlayerHeldWrappedFood(ITEM_FOOD_CHOCOLATE_CAKE);
            }
            else
            {
                if (GetMarriageCandidateLove(ENTITY_ELLI) < LOVE_HEART_YELLOW_MIN)
                {
                    SetPlayerHeldWrappedFood(ITEM_FOOD_CHOCOLATE);
                }
            }
            VarSet(VAR_WINTER_THANKSGIVING_GIFT_RECEIVED_FROM_ELLI, TRUE);
            VarSet(VAR_THANKSGIVING_GIFT_EXCHANGED_WITH_ELLI, FALSE);
            AddMarriageCandidateLove(ENTITY_ELLI, 1000);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
            if (X(GetEntityX(ENTITY_ELLI)) != X(340))
            {
                SetEntityFacing(ENTITY_ELLI, FACING_RIGHT);
                SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_WALK);
                MoveEntityXTo(ENTITY_ELLI, X(340), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
                WaitForEntityMovement(ENTITY_ELLI);
                SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
            }
            SetEntityFacing(ENTITY_ELLI, FACING_UP);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_WALK);
            MoveEntityYTo(ENTITY_ELLI, Y(0), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_ELLI);
            SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
            MoveEntityOffMap(ENTITY_ELLI);
            VarSet(VAR_WINTER_THANKSGIVING_ELLI_VISIT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            RefreshAllNpcSchedules();
        }
    }
    else
    {
        SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
        ShowTalkHeartIndicator(ENTITY_ELLI);
        ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_GiftVisit_Elli_ICameToGiveYouSomething);
        CloseTalkWindow();
        VarSet(VAR_WINTER_THANKSGIVING_ELLI_VISIT_EVENT_STATE, EVENT_LIFECYCLE_NOT_STARTED);
    }
    SetEntityFacing(ENTITY_ELLI, var_0);
    MarkNpcSpokenTo(ENTITY_ELLI);
}
