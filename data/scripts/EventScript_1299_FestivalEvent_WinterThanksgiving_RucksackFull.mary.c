#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1299_FestivalEvent_WinterThanksgiving_RucksackFull.mary.h"

void EventScript_1299_FestivalEvent_WinterThanksgiving_RucksackFull(void)
{
    PlayBGM(AUDIO_START_WEAK, AUDIO_AMBIENCE_NIGHT);
    if (VarGet(VAR_FARMHOUSE_UPGRADE_LEVEL) == FARMHOUSE_UPGRADE_ORIGINAL)
    {
        ChangeMap(MAP_FARMHOUSE, X(200), Y(48));
        SetEntityPosition(ENTITY_PLAYER, X(200), Y(mary_negated_int(-46)), FACING_DOWN);
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_SLEEPING_IN_BED);
    }
    else
    {
        if (VarGet(VAR_FARMHOUSE_UPGRADE_LEVEL) == FARMHOUSE_UPGRADE_FIRST_EXTENSION)
        {
            ChangeMap(MAP_FARMHOUSE, X(320), Y(48));
            SetEntityPosition(ENTITY_PLAYER, X(320), Y(mary_negated_int(-46)), FACING_DOWN);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_SLEEPING_IN_BED);
        }
        else
        {
            if (VarGet(VAR_FARMHOUSE_UPGRADE_LEVEL) == FARMHOUSE_UPGRADE_SECOND_EXTENSION)
            {
                ChangeMap(MAP_FARMHOUSE, X(384), Y(48));
                SetEntityPosition(ENTITY_PLAYER, X(384), Y(mary_negated_int(-46)), FACING_DOWN);
                SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_SLEEPING_IN_BED);
            }
        }
    }
    if (VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
    {
        SetEntityPosition(ENTITY_KAREN, X(440), Y(mary_negated_int(-48)), FACING_DOWN);
        SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_IN_BED);
    }
    else
    {
        if (VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetEntityPosition(ENTITY_POPURI, X(440), Y(mary_negated_int(-48)), FACING_DOWN);
            SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_IN_BED);
        }
        else
        {
            if (VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
            {
                SetEntityPosition(ENTITY_ANN, X(440), Y(mary_negated_int(-48)), FACING_DOWN);
                SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_IN_BED);
            }
            else
            {
                if (VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                {
                    SetEntityPosition(ENTITY_MARY, X(440), Y(mary_negated_int(-48)), FACING_DOWN);
                    SetEntityAnimation(ENTITY_MARY, ANIMATION_MARY_IN_BED);
                }
                else
                {
                    if (VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                    {
                        SetEntityPosition(ENTITY_ELLI, X(440), Y(mary_negated_int(-48)), FACING_DOWN);
                        SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IN_BED);
                    }
                }
            }
        }
    }
    if (VarGet(VAR_POPURI_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ANN_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_ELLI_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_KAREN_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_MARY_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED || VarGet(VAR_HARVEST_GODDESS_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED)
    {
        if (VarGet(VAR_CHILD_AGE_DAYS) >= CHILD_AGE_DAYS_FAMILY_SCENE_AND_INJURY_EVENT_START)
        {
            SetEntityPosition(ENTITY_CHILD, X(416), Y(mary_negated_int(-48)), FACING_DOWN);
            SetEntityAnimation(ENTITY_CHILD, ANIMATION_CHILD_SLEEPING);
        }
        else
        {
            SetEntityPosition(ENTITY_CHILD, X(416), Y(mary_negated_int(-48)), FACING_DOWN);
            SetEntityAnimation(ENTITY_CHILD, ANIMATION_CHILD_INFANT_SLEEPING);
        }
    }
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    VarSet(VAR_WINTER_THANKSGIVING_FARMHOUSE_SPOUSE_GIFT_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
    WaitFrames(60 * 2);
    FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    OpenTalkWindow();
    if (VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
    {
        MarkNpcSpokenTo(ENTITY_KAREN);
        SetTalkNameplateCharacter(ENTITY_KAREN);
        ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_KarenSearchesSleepingPlayersRucksack);
        CloseTalkWindow();
        if (GetFirstFreeRucksackItemSlot() == mary_negated_int(RUCKSACK_SLOT_NOT_FOUND))
        {
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_KAREN);
            ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_KarenCannotLeaveGiftBecauseRucksackIsFull);
            CloseTalkWindow();
            VarSet(VAR_WINTER_THANKSGIVING_FARMHOUSE_SPOUSE_GIFT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
        }
        else
        {
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_KAREN);
            ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_KarenLeavesWithoutGivingGift);
            CloseTalkWindow();
            if (GetMarriageCandidateLove(ENTITY_KAREN) >= LOVE_HEART_YELLOW_MIN)
            {
                AddFoodToRucksack(ITEM_FOOD_CHOCOLATE_CAKE, 1);
            }
            else
            {
                if (GetMarriageCandidateLove(ENTITY_KAREN) < LOVE_HEART_YELLOW_MIN)
                {
                    AddFoodToRucksack(ITEM_FOOD_CHOCOLATE, 1);
                }
            }
            VarSet(VAR_WINTER_THANKSGIVING_FARMHOUSE_SPOUSE_GIFT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            AddMarriageCandidateLove(ENTITY_KAREN, 1000);
        }
    }
    else
    {
        if (VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            MarkNpcSpokenTo(ENTITY_MARY);
            SetTalkNameplateCharacter(ENTITY_MARY);
            ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_MarySearchesSleepingPlayersRucksack);
            CloseTalkWindow();
            if (GetFirstFreeRucksackItemSlot() == mary_negated_int(RUCKSACK_SLOT_NOT_FOUND))
            {
                OpenTalkWindow();
                SetTalkNameplateCharacter(ENTITY_MARY);
                ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_MaryCannotLeaveGiftBecauseRucksackIsFull);
                CloseTalkWindow();
                VarSet(VAR_WINTER_THANKSGIVING_FARMHOUSE_SPOUSE_GIFT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            }
            else
            {
                OpenTalkWindow();
                SetTalkNameplateCharacter(ENTITY_MARY);
                ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_MaryLeavesWithoutGivingGift);
                CloseTalkWindow();
                if (GetMarriageCandidateLove(ENTITY_MARY) >= LOVE_HEART_YELLOW_MIN)
                {
                    AddFoodToRucksack(ITEM_FOOD_CHOCOLATE_CAKE, 1);
                }
                else
                {
                    if (GetMarriageCandidateLove(ENTITY_MARY) < LOVE_HEART_YELLOW_MIN)
                    {
                        AddFoodToRucksack(ITEM_FOOD_CHOCOLATE, 1);
                    }
                }
                VarSet(VAR_WINTER_THANKSGIVING_FARMHOUSE_SPOUSE_GIFT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
                AddMarriageCandidateLove(ENTITY_MARY, 1000);
            }
        }
        else
        {
            if (VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
            {
                MarkNpcSpokenTo(ENTITY_ANN);
                SetTalkNameplateCharacter(ENTITY_ANN);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_AnnSearchesSleepingPlayersRucksack);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
                ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_Shared_AnnPopuriAndElliSearchSleepingPlayersRucksack);
#endif
                CloseTalkWindow();
                if (GetFirstFreeRucksackItemSlot() == mary_negated_int(RUCKSACK_SLOT_NOT_FOUND))
                {
                    OpenTalkWindow();
                    SetTalkNameplateCharacter(ENTITY_ANN);
                    ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_AnnCannotLeaveGiftBecauseRucksackIsFull);
                    CloseTalkWindow();
                    VarSet(VAR_WINTER_THANKSGIVING_FARMHOUSE_SPOUSE_GIFT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
                }
                else
                {
                    OpenTalkWindow();
                    SetTalkNameplateCharacter(ENTITY_ANN);
                    ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_AnnLeavesWithoutGivingGift);
                    CloseTalkWindow();
                    if (GetMarriageCandidateLove(ENTITY_ANN) >= LOVE_HEART_YELLOW_MIN)
                    {
                        AddFoodToRucksack(ITEM_FOOD_CHOCOLATE_CAKE, 1);
                    }
                    else
                    {
                        if (GetMarriageCandidateLove(ENTITY_ANN) < LOVE_HEART_YELLOW_MIN)
                        {
                            AddFoodToRucksack(ITEM_FOOD_CHOCOLATE, 1);
                        }
                    }
                    VarSet(VAR_WINTER_THANKSGIVING_FARMHOUSE_SPOUSE_GIFT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
                    AddMarriageCandidateLove(ENTITY_ANN, 1000);
                }
            }
            else
            {
                if (VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                {
                    MarkNpcSpokenTo(ENTITY_POPURI);
                    SetTalkNameplateCharacter(ENTITY_POPURI);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                    ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_PopuriSearchesSleepingPlayersRucksack);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
                    ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_Shared_AnnPopuriAndElliSearchSleepingPlayersRucksack);
#endif
                    CloseTalkWindow();
                    if (GetFirstFreeRucksackItemSlot() == mary_negated_int(RUCKSACK_SLOT_NOT_FOUND))
                    {
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_POPURI);
                        ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_PopuriCannotLeaveGiftBecauseRucksackIsFull);
                        CloseTalkWindow();
                        VarSet(VAR_WINTER_THANKSGIVING_FARMHOUSE_SPOUSE_GIFT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
                    }
                    else
                    {
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_POPURI);
                        ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_PopuriLeavesWithoutGivingGift);
                        CloseTalkWindow();
                        if (GetMarriageCandidateLove(ENTITY_POPURI) >= LOVE_HEART_YELLOW_MIN)
                        {
                            AddFoodToRucksack(ITEM_FOOD_CHOCOLATE_CAKE, 1);
                        }
                        else
                        {
                            if (GetMarriageCandidateLove(ENTITY_POPURI) < LOVE_HEART_YELLOW_MIN)
                            {
                                AddFoodToRucksack(ITEM_FOOD_CHOCOLATE, 1);
                            }
                        }
                        VarSet(VAR_WINTER_THANKSGIVING_FARMHOUSE_SPOUSE_GIFT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
                        AddMarriageCandidateLove(ENTITY_POPURI, 1000);
                    }
                }
                else
                {
                    if (VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                    {
                        MarkNpcSpokenTo(ENTITY_ELLI);
                        SetTalkNameplateCharacter(ENTITY_ELLI);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                        ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_ElliSearchesSleepingPlayersRucksack);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
                        ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_Shared_AnnPopuriAndElliSearchSleepingPlayersRucksack);
#endif
                        CloseTalkWindow();
                        if (GetFirstFreeRucksackItemSlot() == mary_negated_int(RUCKSACK_SLOT_NOT_FOUND))
                        {
                            OpenTalkWindow();
                            SetTalkNameplateCharacter(ENTITY_ELLI);
                            ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_ElliCannotLeaveGiftBecauseRucksackIsFull);
                            CloseTalkWindow();
                            VarSet(VAR_WINTER_THANKSGIVING_FARMHOUSE_SPOUSE_GIFT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
                        }
                        else
                        {
                            OpenTalkWindow();
                            SetTalkNameplateCharacter(ENTITY_ELLI);
                            ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_ElliLeavesWithoutGivingGift);
                            CloseTalkWindow();
                            if (GetMarriageCandidateLove(ENTITY_ELLI) >= LOVE_HEART_YELLOW_MIN)
                            {
                                AddFoodToRucksack(ITEM_FOOD_CHOCOLATE_CAKE, 1);
                            }
                            else
                            {
                                if (GetMarriageCandidateLove(ENTITY_ELLI) < LOVE_HEART_YELLOW_MIN)
                                {
                                    AddFoodToRucksack(ITEM_FOOD_CHOCOLATE, 1);
                                }
                            }
                            VarSet(VAR_WINTER_THANKSGIVING_FARMHOUSE_SPOUSE_GIFT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
                            AddMarriageCandidateLove(ENTITY_ELLI, 1000);
                        }
                    }
                    else
                    {
                        if (VarGet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED)
                        {
                            MarkNpcSpokenTo(ENTITY_HARVEST_GODDESS);
                            SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
                            ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_HarvestGoddessFindsPlayerAsleep);
                            CloseTalkWindow();
                            if (GetFirstFreeRucksackItemSlot() == mary_negated_int(RUCKSACK_SLOT_NOT_FOUND))
                            {
                                OpenTalkWindow();
                                SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
                                ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_HarvestGoddessCannotLeaveGiftBecauseRucksackFull);
                                CloseTalkWindow();
                                VarSet(VAR_WINTER_THANKSGIVING_FARMHOUSE_SPOUSE_GIFT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
                            }
                            else
                            {
                                OpenTalkWindow();
                                SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
                                ShowTalkMessage(gText_FestivalEvent_WinterThanksgiving_RucksackFull_HarvestGoddessLeavesGiftInSleepingPlayersRucksack);
                                CloseTalkWindow();
                                if (GetMarriageCandidateLove(ENTITY_HARVEST_GODDESS) >= LOVE_HEART_YELLOW_MIN)
                                {
                                    AddFoodToRucksack(ITEM_FOOD_CHOCOLATE_CAKE, 1);
                                }
                                else
                                {
                                    if (GetMarriageCandidateLove(ENTITY_HARVEST_GODDESS) < LOVE_HEART_YELLOW_MIN)
                                    {
                                        AddFoodToRucksack(ITEM_FOOD_CHOCOLATE, 1);
                                    }
                                }
                                VarSet(VAR_WINTER_THANKSGIVING_FARMHOUSE_SPOUSE_GIFT_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
                                AddMarriageCandidateLove(ENTITY_HARVEST_GODDESS, 1000);
                            }
                        }
                    }
                }
            }
        }
    }
    JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
}
