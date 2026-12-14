#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0303_LocationInteraction_InspectLibraryTable.h"

void EventScript_0303_LocationInteraction_InspectLibraryTable(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectLibraryTable);
    CloseTalkWindow();
}
