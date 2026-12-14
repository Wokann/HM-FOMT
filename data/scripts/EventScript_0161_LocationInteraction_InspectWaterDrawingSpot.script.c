#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0161_LocationInteraction_InspectWaterDrawingSpot.h"

void EventScript_0161_LocationInteraction_InspectWaterDrawingSpot(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectWaterDrawingSpot);
    CloseTalkWindow();
}
