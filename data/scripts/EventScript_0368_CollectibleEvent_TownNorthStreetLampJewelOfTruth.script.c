#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0368_CollectibleEvent_TownNorthStreetLampJewelOfTruth.h"

void EventScript_0368_CollectibleEvent_TownNorthStreetLampJewelOfTruth(void)
{
    if (VarGet(VAR_JEWEL_OF_TRUTH_FROM_STREET_LAMP_COLLECTED) == TRUE)
    {
        OpenTalkWindow();
        ShowInstantTalkMessage(gText_CollectibleEvent_TownNorthStreetLampJewelOfTruth_AfterCollection);
    }
    else
    {
        if (VarGet(VAR_FARMHOUSE_HAS_SHELF) == TRUE)
        {
            if (IsPlayerHoldingNothing() == TRUE)
            {
                SetPlayerHeldArticle(ITEM_ARTICLE_JEWEL_OF_TRUTH);
                OpenTalkWindow();
                ShowTalkMessage(gText_CollectibleEvent_TownNorthStreetLampJewelOfTruth_JewelFound);
                VarSet(VAR_JEWEL_OF_TRUTH_FROM_STREET_LAMP_COLLECTED, TRUE);
                VarSet(VAR_JEWELS_OF_TRUTH_FOUND_COUNT, VarGet(VAR_JEWELS_OF_TRUTH_FOUND_COUNT) + 1);
            }
            else
            {
                OpenTalkWindow();
                ShowTalkMessage(gText_CollectibleEvent_TownNorthStreetLampJewelOfTruth_InventoryFull);
            }
        }
        else
        {
            OpenTalkWindow();
            ShowInstantTalkMessage(gText_CollectibleEvent_TownNorthStreetLampJewelOfTruth_AfterCollection);
        }
    }
    CloseTalkWindow();
}
