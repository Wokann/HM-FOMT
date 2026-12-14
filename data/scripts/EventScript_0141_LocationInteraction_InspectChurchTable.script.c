#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0141_LocationInteraction_InspectChurchTable.h"

void EventScript_0141_LocationInteraction_InspectChurchTable(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectChurchTable);
    CloseTalkWindow();
}
