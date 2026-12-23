#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0160_LocationInteraction_InspectStoredLumber.h"

void EventScript_0160_LocationInteraction_InspectStoredLumber(void)
{
    OpenTalkWindow();
    SetTextVariableToFixedWidthNumber(TEXT_VARIABLE_1, VarGet(VAR_FARM_STORED_LUMBER), 3);
    ShowInstantTalkMessage(gText_LocationInteraction_InspectStoredLumber_StockAmount);
    CloseTalkWindow();
}
