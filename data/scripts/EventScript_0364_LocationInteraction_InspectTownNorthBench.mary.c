#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0364_LocationInteraction_InspectTownNorthBench.mary.h"

void EventScript_0364_LocationInteraction_InspectTownNorthBench(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectTownNorthBench);
    CloseTalkWindow();
}
