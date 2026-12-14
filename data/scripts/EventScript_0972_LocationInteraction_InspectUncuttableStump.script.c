#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0972_LocationInteraction_InspectUncuttableStump.h"

void EventScript_0972_LocationInteraction_InspectUncuttableStump(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectUncuttableStump);
    CloseTalkWindow();
}
