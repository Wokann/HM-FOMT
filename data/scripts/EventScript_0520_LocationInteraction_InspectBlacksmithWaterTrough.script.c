#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0520_LocationInteraction_InspectBlacksmithWaterTrough.h"

void EventScript_0520_LocationInteraction_InspectBlacksmithWaterTrough(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectBlacksmithWaterTrough);
    CloseTalkWindow();
}
