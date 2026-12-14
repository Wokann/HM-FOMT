#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0160_LocationInteraction_InspectStoredLumber.mary.h"

void EventScript_0160_LocationInteraction_InspectStoredLumber(void)
{
    OpenTalkWindow();
    SetTextVariableToFixedWidthNumber(TEXT_VARIABLE_1, VarGet(VAR_STORED_LUMBER), 3);
    ShowInstantTalkMessage(gText_LocationInteraction_InspectStoredLumber_StockAmount);
    CloseTalkWindow();
}
