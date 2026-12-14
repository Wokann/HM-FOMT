#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0355_LocationInteraction_InspectFarmhouseTable.h"

void EventScript_0355_LocationInteraction_InspectFarmhouseTable(void)
{
    OpenTalkWindow();
    ShowTalkMessage(gText_LocationInteraction_InspectFarmhouseTable);
    CloseTalkWindow();
}
