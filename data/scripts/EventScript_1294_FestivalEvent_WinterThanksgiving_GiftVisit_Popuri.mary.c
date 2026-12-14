#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1294_FestivalEvent_WinterThanksgiving_GiftVisit_Popuri.mary.h"

void EventScript_1294_FestivalEvent_WinterThanksgiving_GiftVisit_Popuri(void)
{
    int var_0;
    VarSet(VAR_WINTER_THANKSGIVING_POPURI_VISIT_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
    var_0 = GetEntityFacing(ENTITY_POPURI);
    SetEntityFacing(ENTITY_POPURI, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_POPURI);
    if (IsPlayerHoldingNothing())
    {
        if (VarGet(VAR_THANKSGIVING_GIFT_EXCHANGED_WITH_POPURI) == FALSE)
        {
            SetTalkPortrait(TALK_PORTRAIT_POPURI_HAPPY);
            ShowTalkHeartIndicator(ENTITY_POPURI);
            ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_GiftVisit_Popuri_ThisIsFromMeIHope);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_HAND_OVER_ITEM);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_IDLE);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_PREPARE_TO_HOLD_ITEM);
            PlaySoundSequence(AUDIO_START, AUDIO_SFX_PICK_UP_ITEM);
            if (GetMarriageCandidateLove(ENTITY_POPURI) >= LOVE_HEART_YELLOW_MIN)
            {
                SetPlayerHeldWrappedFood(ITEM_FOOD_CHOCOLATE_CAKE);
            }
            else
            {
                if (GetMarriageCandidateLove(ENTITY_POPURI) < LOVE_HEART_YELLOW_MIN)
                {
                    SetPlayerHeldWrappedFood(ITEM_FOOD_CHOCOLATE);
                }
            }
            VarSet(VAR_WINTER_THANKSGIVING_GIFT_RECEIVED_FROM_POPURI, TRUE);
            AddMarriageCandidateLove(ENTITY_POPURI, 1000);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
            if (X(GetEntityX(ENTITY_POPURI)) != X(340))
            {
                SetEntityFacing(ENTITY_POPURI, FACING_RIGHT);
                SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_WALK);
                MoveEntityXTo(ENTITY_POPURI, X(340), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
                WaitForEntityMovement(ENTITY_POPURI);
                SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_IDLE);
            }
            SetEntityFacing(ENTITY_POPURI, FACING_UP);
            SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_WALK);
            MoveEntityYTo(ENTITY_POPURI, Y(0), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_POPURI);
            SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_IDLE);
            MoveEntityOffMap(ENTITY_POPURI);
            VarSet(VAR_WINTER_THANKSGIVING_POPURI_VISIT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            RefreshAllNpcSchedules();
        }
        else
        {
            SetTalkPortrait(TALK_PORTRAIT_POPURI_HAPPY);
            ShowTalkHeartIndicator(ENTITY_POPURI);
            ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_GiftVisit_Popuri_ThisIsForTheCookiesYou);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_HAND_OVER_ITEM);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_IDLE);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_PREPARE_TO_HOLD_ITEM);
            PlaySoundSequence(AUDIO_START, AUDIO_SFX_PICK_UP_ITEM);
            if (GetMarriageCandidateLove(ENTITY_POPURI) >= LOVE_HEART_YELLOW_MIN)
            {
                SetPlayerHeldWrappedFood(ITEM_FOOD_CHOCOLATE_CAKE);
            }
            else
            {
                if (GetMarriageCandidateLove(ENTITY_POPURI) < LOVE_HEART_YELLOW_MIN)
                {
                    SetPlayerHeldWrappedFood(ITEM_FOOD_CHOCOLATE);
                }
            }
            VarSet(VAR_WINTER_THANKSGIVING_GIFT_RECEIVED_FROM_POPURI, TRUE);
            VarSet(VAR_THANKSGIVING_GIFT_EXCHANGED_WITH_POPURI, FALSE);
            AddMarriageCandidateLove(ENTITY_POPURI, 1000);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
            if (X(GetEntityX(ENTITY_POPURI)) != X(340))
            {
                SetEntityFacing(ENTITY_POPURI, FACING_RIGHT);
                SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_WALK);
                MoveEntityXTo(ENTITY_POPURI, X(340), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
                WaitForEntityMovement(ENTITY_POPURI);
                SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_IDLE);
            }
            SetEntityFacing(ENTITY_POPURI, FACING_UP);
            SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_WALK);
            MoveEntityYTo(ENTITY_POPURI, Y(0), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_POPURI);
            SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_IDLE);
            MoveEntityOffMap(ENTITY_POPURI);
            VarSet(VAR_WINTER_THANKSGIVING_POPURI_VISIT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            RefreshAllNpcSchedules();
        }
    }
    else
    {
        SetTalkPortrait(TALK_PORTRAIT_POPURI_HAPPY);
        ShowTalkHeartIndicator(ENTITY_POPURI);
        ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_GiftVisit_Popuri_ICameToGiveYouSomething);
        CloseTalkWindow();
        VarSet(VAR_WINTER_THANKSGIVING_POPURI_VISIT_EVENT_STATE, EVENT_LIFECYCLE_NOT_STARTED);
    }
    SetEntityFacing(ENTITY_POPURI, var_0);
    MarkNpcSpokenTo(ENTITY_POPURI);
}
