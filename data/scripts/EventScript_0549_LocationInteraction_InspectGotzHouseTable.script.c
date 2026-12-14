#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0549_LocationInteraction_InspectGotzHouseTable.h"

void EventScript_0549_LocationInteraction_InspectGotzHouseTable(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectGotzHouseTable);
    CloseTalkWindow();
}
