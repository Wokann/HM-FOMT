#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0330_LocationInteraction_InspectMayorHouseBed.h"

void EventScript_0330_LocationInteraction_InspectMayorHouseBed(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectMayorHouseBed);
    CloseTalkWindow();
}
