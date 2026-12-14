#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0333_LocationInteraction_InspectMayorHouseClock.h"

void EventScript_0333_LocationInteraction_InspectMayorHouseClock(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectMayorHouseClock);
    CloseTalkWindow();
}
