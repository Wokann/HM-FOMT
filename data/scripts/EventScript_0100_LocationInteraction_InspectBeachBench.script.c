#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0100_LocationInteraction_InspectBeachBench.h"

void EventScript_0100_LocationInteraction_InspectBeachBench(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectBeachBench);
    CloseTalkWindow();
}
