#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0130_LocationInteraction_InspectLilliaHouse2FLamp.h"

void EventScript_0130_LocationInteraction_InspectLilliaHouse2FLamp(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectLilliaHouse2FLamp);
    CloseTalkWindow();
}
