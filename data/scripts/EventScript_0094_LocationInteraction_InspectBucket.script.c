#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0094_LocationInteraction_InspectBucket.h"

void EventScript_0094_LocationInteraction_InspectBucket(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectBucket);
    CloseTalkWindow();
}
