#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0221_LocationInteraction_InspectChickenFeedStockpile.h"

void EventScript_0221_LocationInteraction_InspectChickenFeedStockpile(void)
{
    OpenTalkWindow();
    SetTextVariableToFixedWidthNumber(TEXT_VARIABLE_1, VarGet(VAR_COOP_STORED_CHICKEN_FEED), 3);
    ShowInstantTalkMessage(gText_LocationInteraction_InspectChickenFeedStockpile_StockAmount);
    CloseTalkWindow();
}
