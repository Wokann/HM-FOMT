#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0187_LocationInteraction_InspectEllenHouseTable.mary.h"

void EventScript_0187_LocationInteraction_InspectEllenHouseTable(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectEllenHouseTable);
    CloseTalkWindow();
}
