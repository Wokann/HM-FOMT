#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0335_CollectibleEvent_MayorHouseRefrigeratorJewelOfTruth.mary.h"

void EventScript_0335_CollectibleEvent_MayorHouseRefrigeratorJewelOfTruth(void)
{
    if (VarGet(VAR_JEWELS_OF_TRUTH_FOUND_COUNT) == 8)
    {
        if (VarGet(VAR_JEWEL_OF_TRUTH_FROM_REFRIGERATOR_COLLECTED) == TRUE)
        {
            OpenTalkWindow();
            ShowInstantTalkMessage(gText_CollectibleEvent_MayorHouseRefrigeratorJewelOfTruth_AfterCollection);
        }
        else
        {
            if (IsPlayerHoldingNothing() == TRUE)
            {
                SetPlayerHeldArticle(ITEM_ARTICLE_JEWEL_OF_TRUTH);
                OpenTalkWindow();
                ShowTalkMessage(gText_CollectibleEvent_MayorHouseRefrigeratorJewelOfTruth_JewelFound);
                CloseTalkWindow();
                VarSet(VAR_JEWEL_OF_TRUTH_FROM_REFRIGERATOR_COLLECTED, TRUE);
                VarSet(VAR_JEWELS_OF_TRUTH_FOUND_COUNT, VarGet(VAR_JEWELS_OF_TRUTH_FOUND_COUNT) + 1);
                JumpToScript(EventScript_0820_AchievementEvent_Collection_JewelsOfTruthExchange);
            }
            else
            {
                OpenTalkWindow();
                ShowTalkMessage(gText_CollectibleEvent_MayorHouseRefrigeratorJewelOfTruth_InventoryFull);
            }
        }
    }
    else
    {
        OpenTalkWindow();
        ShowInstantTalkMessage(gText_CollectibleEvent_MayorHouseRefrigeratorJewelOfTruth_AfterCollection);
    }
    CloseTalkWindow();
}
