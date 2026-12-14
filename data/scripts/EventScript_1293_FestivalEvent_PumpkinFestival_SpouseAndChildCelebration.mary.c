#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1293_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration.mary.h"

void EventScript_1293_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration(void)
{
    ChangeMap(MAP_FARMHOUSE, X(288), Y(148));
    SetEntityPosition(ENTITY_PLAYER, X(304), Y(208), FACING_UP);
    if (IsPlayerHoldingNothing())
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    if (VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
    {
        SetEntityPosition(ENTITY_KAREN, X(288), Y(99), FACING_DOWN);
        SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_IDLE);
    }
    else
    {
        if (VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetEntityPosition(ENTITY_POPURI, X(288), Y(99), FACING_DOWN);
            SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_IDLE);
        }
        else
        {
            if (VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
            {
                SetEntityPosition(ENTITY_ANN, X(288), Y(99), FACING_DOWN);
                SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_IDLE);
            }
            else
            {
                if (VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                {
                    SetEntityPosition(ENTITY_MARY, X(288), Y(99), FACING_DOWN);
                    SetEntityAnimation(ENTITY_MARY, ANIMATION_MARY_IDLE);
                }
                else
                {
                    if (VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                    {
                        SetEntityPosition(ENTITY_ELLI, X(288), Y(99), FACING_DOWN);
                        SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
                    }
                }
            }
        }
    }
    if (VarGet(VAR_POPURI_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ANN_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ELLI_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_KAREN_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_MARY_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED)
    {
        if (VarGet(VAR_CHILD_AGE_DAYS) >= CHILD_AGE_DAYS_FAMILY_SCENE_AND_INJURY_EVENT_START)
        {
            SetEntityPosition(ENTITY_CHILD, X(304), Y(96), FACING_DOWN);
            if (VarGet(VAR_CHILD_CAN_WALK) == CHILD_WALKING_CAN_WALK)
            {
                SetEntityAnimation(ENTITY_CHILD, ANIMATION_CHILD_WALKING_IDLE);
            }
            else
            {
                SetEntityAnimation(ENTITY_CHILD, ANIMATION_CHILD_PRE_WALKING_IDLE);
            }
        }
    }
    CreateEventIcon(EVENT_ICON_SLOT_0, X(288), Y(120), EVENT_ICON_LAYER_LOW_PRIORITY, GetFoodIconId(ITEM_FOOD_CAKE));
    CreateEventIcon(EVENT_ICON_SLOT_1, X(304), Y(121), EVENT_ICON_LAYER_LOW_PRIORITY, GetFoodIconId(ITEM_FOOD_COOKIES));
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    VarSet(VAR_PUMPKIN_FESTIVAL_FARMHOUSE_SPOUSE_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
    if (IsPlayerHoldingNothing())
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_HOLDING_ITEM);
    }
    MoveEntityYTo(ENTITY_PLAYER, Y(148), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_PLAYER);
    if (IsPlayerHoldingNothing())
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    SetEntityFacing(ENTITY_PLAYER, FACING_LEFT);
    if (IsPlayerHoldingNothing())
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_HOLDING_ITEM);
    }
    MoveEntityXTo(ENTITY_PLAYER, X(295), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_PLAYER);
    if (IsPlayerHoldingNothing())
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    SetEntityFacing(ENTITY_PLAYER, FACING_UP);
    WaitFrames(60);
    OpenTalkWindow();
    if (VarGet(VAR_POPURI_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ANN_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ELLI_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_KAREN_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_MARY_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED)
    {
        AddNpcFriendship(ENTITY_CHILD, 20);
        if (VarGet(VAR_CHILD_AGE_DAYS) >= CHILD_AGE_DAYS_FAMILY_SCENE_AND_INJURY_EVENT_START)
        {
            if (VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
            {
                SetTalkNameplateCharacter(ENTITY_KAREN);
                SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
                ShowTalkHeartIndicator(ENTITY_KAREN);
                ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_KarenIntroductionWithWalkingChild);
                CloseTalkWindow();
            }
            else
            {
                if (VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                {
                    SetTalkNameplateCharacter(ENTITY_POPURI);
                    SetTalkPortrait(TALK_PORTRAIT_POPURI_HAPPY);
                    ShowTalkHeartIndicator(ENTITY_POPURI);
                    ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_PopuriIntroductionWithWalkingChild);
                    CloseTalkWindow();
                }
                else
                {
                    if (VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                    {
                        SetTalkNameplateCharacter(ENTITY_ANN);
                        SetTalkPortrait(TALK_PORTRAIT_ANN_HAPPY);
                        ShowTalkHeartIndicator(ENTITY_ANN);
                        ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_AnnIntroductionWithWalkingChild);
                        CloseTalkWindow();
                    }
                    else
                    {
                        if (VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                        {
                            SetTalkNameplateCharacter(ENTITY_MARY);
                            SetTalkPortrait(TALK_PORTRAIT_MARY_HAPPY);
                            ShowTalkHeartIndicator(ENTITY_MARY);
                            ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_MaryIntroductionWithWalkingChild);
                            CloseTalkWindow();
                        }
                        else
                        {
                            if (VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                            {
                                SetTalkNameplateCharacter(ENTITY_ELLI);
                                SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
                                ShowTalkHeartIndicator(ENTITY_ELLI);
                                ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_ElliIntroductionWithWalkingChild);
                                CloseTalkWindow();
                            }
                        }
                    }
                }
            }
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_CHILD);
            SetTalkPortrait(TALK_PORTRAIT_BABY_NORMAL);
            ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_ChildBabbles);
            CloseTalkWindow();
            MarkNpcSpokenTo(ENTITY_CHILD);
            if (VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
            {
                SetTalkNameplateCharacter(ENTITY_KAREN);
                SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
                ShowTalkHeartIndicator(ENTITY_KAREN);
                ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_KarenInvitesFamilyToEatSweets);
                CloseTalkWindow();
                MarkNpcSpokenTo(ENTITY_KAREN);
                AddMarriageCandidateLove(ENTITY_KAREN, 1000);
            }
            else
            {
                if (VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                {
                    SetTalkNameplateCharacter(ENTITY_POPURI);
                    SetTalkPortrait(TALK_PORTRAIT_POPURI_HAPPY);
                    ShowTalkHeartIndicator(ENTITY_POPURI);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                    ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_PopuriInvitesFamilyToEatSweets);
#elif defined(REGION_US) || defined(REGION_EU)
                    ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_PopuriAndAnnInviteFamilyToEatSweets);
#elif defined(REGION_DE)
                    ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_Shared_PopuriAnnAndMaryInviteFamilyToEatSweets);
#endif
                    CloseTalkWindow();
                    MarkNpcSpokenTo(ENTITY_POPURI);
                    AddMarriageCandidateLove(ENTITY_POPURI, 1000);
                }
                else
                {
                    if (VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                    {
                        SetTalkNameplateCharacter(ENTITY_ANN);
                        SetTalkPortrait(TALK_PORTRAIT_ANN_HAPPY);
                        ShowTalkHeartIndicator(ENTITY_ANN);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                        ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_AnnInvitesFamilyToEatSweets);
#elif defined(REGION_US) || defined(REGION_EU)
                        ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_PopuriAndAnnInviteFamilyToEatSweets);
#elif defined(REGION_DE)
                        ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_Shared_PopuriAnnAndMaryInviteFamilyToEatSweets);
#endif
                        CloseTalkWindow();
                        MarkNpcSpokenTo(ENTITY_ANN);
                        AddMarriageCandidateLove(ENTITY_ANN, 1000);
                    }
                    else
                    {
                        if (VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                        {
                            SetTalkNameplateCharacter(ENTITY_MARY);
                            SetTalkPortrait(TALK_PORTRAIT_MARY_HAPPY);
                            ShowTalkHeartIndicator(ENTITY_MARY);
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
                            ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_MaryInvitesFamilyToEatSweets);
#elif defined(REGION_DE)
                            ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_Shared_PopuriAnnAndMaryInviteFamilyToEatSweets);
#endif
                            CloseTalkWindow();
                            MarkNpcSpokenTo(ENTITY_MARY);
                            AddMarriageCandidateLove(ENTITY_MARY, 1000);
                        }
                        else
                        {
                            if (VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                            {
                                SetTalkNameplateCharacter(ENTITY_ELLI);
                                SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
                                ShowTalkHeartIndicator(ENTITY_ELLI);
                                ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_ElliInvitesFamilyToEatSweets);
                                CloseTalkWindow();
                                MarkNpcSpokenTo(ENTITY_ELLI);
                                AddMarriageCandidateLove(ENTITY_ELLI, 1000);
                            }
                        }
                    }
                }
            }
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
            WaitFrames(60);
            if (IsPlayerHoldingNothing())
            {
                SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            }
            else
            {
                SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
            }
            WaitFrames(60);
            FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            RemoveEventIcon(EVENT_ICON_SLOT_0);
            RemoveEventIcon(EVENT_ICON_SLOT_1);
            OpenTalkWindow();
#if defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
            ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_PlayerOvereatsPumpkinSweets);
#elif defined(REGION_DE)
            ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_PlayerOvereatsPumpkinSweets);
#endif
            CloseTalkWindow();
            VarSet(VAR_PUMPKIN_FESTIVAL_FARMHOUSE_SPOUSE_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
        }
        else
        {
            if (VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
            {
                SetTalkNameplateCharacter(ENTITY_KAREN);
                SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
                ShowTalkHeartIndicator(ENTITY_KAREN);
                ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_KarenIntroductionWithoutWalkingChild);
                CloseTalkWindow();
                MarkNpcSpokenTo(ENTITY_KAREN);
                AddMarriageCandidateLove(ENTITY_KAREN, 1000);
            }
            else
            {
                if (VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                {
                    SetTalkNameplateCharacter(ENTITY_POPURI);
                    SetTalkPortrait(TALK_PORTRAIT_POPURI_HAPPY);
                    ShowTalkHeartIndicator(ENTITY_POPURI);
                    ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_PopuriIntroductionWithoutWalkingChild);
                    CloseTalkWindow();
                    MarkNpcSpokenTo(ENTITY_POPURI);
                    AddMarriageCandidateLove(ENTITY_POPURI, 1000);
                }
                else
                {
                    if (VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                    {
                        SetTalkNameplateCharacter(ENTITY_ANN);
                        SetTalkPortrait(TALK_PORTRAIT_ANN_HAPPY);
                        ShowTalkHeartIndicator(ENTITY_ANN);
                        ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_AnnIntroductionWithoutWalkingChild);
                        CloseTalkWindow();
                        MarkNpcSpokenTo(ENTITY_ANN);
                        AddMarriageCandidateLove(ENTITY_ANN, 1000);
                    }
                    else
                    {
                        if (VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                        {
                            SetTalkNameplateCharacter(ENTITY_MARY);
                            SetTalkPortrait(TALK_PORTRAIT_MARY_HAPPY);
                            ShowTalkHeartIndicator(ENTITY_MARY);
                            ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_MaryIntroduction);
                            CloseTalkWindow();
                            MarkNpcSpokenTo(ENTITY_MARY);
                            AddMarriageCandidateLove(ENTITY_MARY, 1000);
                        }
                        else
                        {
                            if (VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                            {
                                SetTalkNameplateCharacter(ENTITY_ELLI);
                                SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
                                ShowTalkHeartIndicator(ENTITY_ELLI);
                                ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_ElliIntroductionWithoutWalkingChild);
                                CloseTalkWindow();
                                MarkNpcSpokenTo(ENTITY_ELLI);
                                AddMarriageCandidateLove(ENTITY_ELLI, 1000);
                            }
                        }
                    }
                }
            }
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
            WaitFrames(60);
            if (IsPlayerHoldingNothing())
            {
                SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            }
            else
            {
                SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
            }
            WaitFrames(60);
            FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            RemoveEventIcon(EVENT_ICON_SLOT_0);
            RemoveEventIcon(EVENT_ICON_SLOT_1);
            OpenTalkWindow();
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
            ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_PlayerOvereatsPumpkinSweets);
#elif defined(REGION_DE)
            ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_PlayerOvereatsPumpkinSweets_2);
#endif
            CloseTalkWindow();
            VarSet(VAR_PUMPKIN_FESTIVAL_FARMHOUSE_SPOUSE_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
        }
    }
    else
    {
        if (VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetTalkNameplateCharacter(ENTITY_KAREN);
            SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
            ShowTalkHeartIndicator(ENTITY_KAREN);
            ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_KarenIntroductionWithoutWalkingChild);
            CloseTalkWindow();
            MarkNpcSpokenTo(ENTITY_KAREN);
            AddMarriageCandidateLove(ENTITY_KAREN, 1000);
        }
        else
        {
            if (VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
            {
                SetTalkNameplateCharacter(ENTITY_POPURI);
                SetTalkPortrait(TALK_PORTRAIT_POPURI_HAPPY);
                ShowTalkHeartIndicator(ENTITY_POPURI);
                ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_PopuriIntroductionWithoutWalkingChild);
                CloseTalkWindow();
                MarkNpcSpokenTo(ENTITY_POPURI);
                AddMarriageCandidateLove(ENTITY_POPURI, 1000);
            }
            else
            {
                if (VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                {
                    SetTalkNameplateCharacter(ENTITY_ANN);
                    SetTalkPortrait(TALK_PORTRAIT_ANN_HAPPY);
                    ShowTalkHeartIndicator(ENTITY_ANN);
                    ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_AnnIntroductionWithoutWalkingChild);
                    CloseTalkWindow();
                    MarkNpcSpokenTo(ENTITY_ANN);
                    AddMarriageCandidateLove(ENTITY_ANN, 1000);
                }
                else
                {
                    if (VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                    {
                        SetTalkNameplateCharacter(ENTITY_MARY);
                        SetTalkPortrait(TALK_PORTRAIT_MARY_HAPPY);
                        ShowTalkHeartIndicator(ENTITY_MARY);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                        ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_MaryIntroduction);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
                        ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_MaryIntroduction_2);
#endif
                        CloseTalkWindow();
                        MarkNpcSpokenTo(ENTITY_MARY);
                        AddMarriageCandidateLove(ENTITY_MARY, 1000);
                    }
                    else
                    {
                        if (VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                        {
                            SetTalkNameplateCharacter(ENTITY_ELLI);
                            SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
                            ShowTalkHeartIndicator(ENTITY_ELLI);
                            ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_ElliIntroductionWithoutWalkingChild);
                            CloseTalkWindow();
                            MarkNpcSpokenTo(ENTITY_ELLI);
                            AddMarriageCandidateLove(ENTITY_ELLI, 1000);
                        }
                    }
                }
            }
        }
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
        WaitFrames(60);
        if (IsPlayerHoldingNothing())
        {
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
        }
        else
        {
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
        }
        WaitFrames(60);
        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
        RemoveEventIcon(EVENT_ICON_SLOT_0);
        RemoveEventIcon(EVENT_ICON_SLOT_1);
        OpenTalkWindow();
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
        ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_PlayerOvereatsPumpkinSweets);
#elif defined(REGION_DE)
        ShowTalkMessage(gText_FestivalEvent_PumpkinFestival_SpouseAndChildCelebration_PlayerOvereatsPumpkinSweets_3);
#endif
        CloseTalkWindow();
        VarSet(VAR_PUMPKIN_FESTIVAL_FARMHOUSE_SPOUSE_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
    }
}
