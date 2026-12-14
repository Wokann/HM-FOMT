#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0221_LocationInteraction_InspectChickenFeedStockpile.mary.h"

void EventScript_0221_LocationInteraction_InspectChickenFeedStockpile(void)
{
    OpenTalkWindow();
    SetTextVariableToFixedWidthNumber(TEXT_VARIABLE_1, VarGet(VAR_COOP_STORED_CHICKEN_FEED), 3);
    ShowInstantTalkMessage(gText_LocationInteraction_InspectChickenFeedStockpile_StockAmount);
    CloseTalkWindow();
}
