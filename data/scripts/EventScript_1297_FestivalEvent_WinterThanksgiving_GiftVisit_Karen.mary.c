#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1297_FestivalEvent_WinterThanksgiving_GiftVisit_Karen.mary.h"

void EventScript_1297_FestivalEvent_WinterThanksgiving_GiftVisit_Karen(void)
{
    int var_0;
    VarSet(VAR_WINTER_THANKSGIVING_KAREN_VISIT_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
    var_0 = GetEntityFacing(ENTITY_KAREN);
    SetEntityFacing(ENTITY_KAREN, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_KAREN);
    if (IsPlayerHoldingNothing())
    {
        if (VarGet(VAR_THANKSGIVING_GIFT_EXCHANGED_WITH_KAREN) == FALSE)
        {
            SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
            ShowTalkHeartIndicator(ENTITY_KAREN);
            ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_GiftVisit_Karen_ThisIsFromMeIHope);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_GESTURE);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_IDLE);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_PREPARE_TO_HOLD_ITEM);
            PlaySoundSequence(AUDIO_START, AUDIO_SFX_PICK_UP_ITEM);
            if (GetMarriageCandidateLove(ENTITY_KAREN) >= LOVE_HEART_YELLOW_MIN)
            {
                SetPlayerHeldWrappedFood(ITEM_FOOD_CHOCOLATE_CAKE);
            }
            else
            {
                if (GetMarriageCandidateLove(ENTITY_KAREN) < LOVE_HEART_YELLOW_MIN)
                {
                    SetPlayerHeldWrappedFood(ITEM_FOOD_CHOCOLATE);
                }
            }
            VarSet(VAR_WINTER_THANKSGIVING_GIFT_RECEIVED_FROM_KAREN, TRUE);
            AddMarriageCandidateLove(ENTITY_KAREN, 1000);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
            if (X(GetEntityX(ENTITY_KAREN)) != X(340))
            {
                SetEntityFacing(ENTITY_KAREN, FACING_RIGHT);
                SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_WALK);
                MoveEntityXTo(ENTITY_KAREN, X(340), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
                WaitForEntityMovement(ENTITY_KAREN);
                SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_IDLE);
            }
            SetEntityFacing(ENTITY_KAREN, FACING_UP);
            SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_WALK);
            MoveEntityYTo(ENTITY_KAREN, Y(0), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_KAREN);
            SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_IDLE);
            MoveEntityOffMap(ENTITY_KAREN);
            VarSet(VAR_WINTER_THANKSGIVING_KAREN_VISIT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            RefreshAllNpcSchedules();
        }
        else
        {
            SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
            ShowTalkHeartIndicator(ENTITY_KAREN);
            ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_GiftVisit_Karen_ThisIsForTheCookiesYou);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_GESTURE);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_IDLE);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_PREPARE_TO_HOLD_ITEM);
            PlaySoundSequence(AUDIO_START, AUDIO_SFX_PICK_UP_ITEM);
            if (GetMarriageCandidateLove(ENTITY_KAREN) >= LOVE_HEART_YELLOW_MIN)
            {
                SetPlayerHeldWrappedFood(ITEM_FOOD_CHOCOLATE_CAKE);
            }
            else
            {
                if (GetMarriageCandidateLove(ENTITY_KAREN) < LOVE_HEART_YELLOW_MIN)
                {
                    SetPlayerHeldWrappedFood(ITEM_FOOD_CHOCOLATE);
                }
            }
            VarSet(VAR_WINTER_THANKSGIVING_GIFT_RECEIVED_FROM_KAREN, TRUE);
            VarSet(VAR_THANKSGIVING_GIFT_EXCHANGED_WITH_KAREN, FALSE);
            AddMarriageCandidateLove(ENTITY_KAREN, 1000);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
            if (X(GetEntityX(ENTITY_KAREN)) != X(340))
            {
                SetEntityFacing(ENTITY_KAREN, FACING_RIGHT);
                SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_WALK);
                MoveEntityXTo(ENTITY_KAREN, X(340), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
                WaitForEntityMovement(ENTITY_KAREN);
                SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_IDLE);
            }
            SetEntityFacing(ENTITY_KAREN, FACING_UP);
            SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_WALK);
            MoveEntityYTo(ENTITY_KAREN, Y(0), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_KAREN);
            SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_IDLE);
            MoveEntityOffMap(ENTITY_KAREN);
            VarSet(VAR_WINTER_THANKSGIVING_KAREN_VISIT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            RefreshAllNpcSchedules();
        }
    }
    else
    {
        SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
        ShowTalkHeartIndicator(ENTITY_KAREN);
        ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_GiftVisit_Karen_ICameToGiveYouSomething);
        CloseTalkWindow();
        VarSet(VAR_WINTER_THANKSGIVING_KAREN_VISIT_EVENT_STATE, EVENT_LIFECYCLE_NOT_STARTED);
    }
    SetEntityFacing(ENTITY_KAREN, var_0);
    MarkNpcSpokenTo(ENTITY_KAREN);
}
