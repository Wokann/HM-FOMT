#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0337_LocationInteraction_InspectMayorHouseTable.h"

void EventScript_0337_LocationInteraction_InspectMayorHouseTable(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectMayorHouseTable);
    CloseTalkWindow();
}
