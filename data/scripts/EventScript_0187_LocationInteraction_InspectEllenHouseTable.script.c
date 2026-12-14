#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0187_LocationInteraction_InspectEllenHouseTable.h"

void EventScript_0187_LocationInteraction_InspectEllenHouseTable(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectEllenHouseTable);
    CloseTalkWindow();
}
