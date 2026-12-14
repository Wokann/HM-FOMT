#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0367_LocationInteraction_InspectStreetLamp.h"

void EventScript_0367_LocationInteraction_InspectStreetLamp(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectStreetLamp);
    CloseTalkWindow();
}
