#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0164_LocationInteraction_InspectWaterMill.h"

void EventScript_0164_LocationInteraction_InspectWaterMill(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectWaterMill);
    CloseTalkWindow();
}
