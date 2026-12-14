#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0154_LocationInteraction_InspectBeehive.h"

void EventScript_0154_LocationInteraction_InspectBeehive(void)
{
    if (!IsPlayerRidingHorse() && IsPlayerHoldingNothing() && VarGet(VAR_BEEHIVE_HONEY_AVAILABLE))
    {
        VarSet(VAR_BEEHIVE_HONEY_AVAILABLE, FALSE);
        SetPlayerHeldFood(ITEM_FOOD_HONEY);
    }
    else
    {
        OpenTalkWindow();
        ShowInstantTalkMessage(gText_LocationInteraction_InspectBeehive);
        CloseTalkWindow();
    }
}
