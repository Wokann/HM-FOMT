#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0499_LocationInteraction_InspectTownNorthCentralDistrictSign.h"

void EventScript_0499_LocationInteraction_InspectTownNorthCentralDistrictSign(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectTownNorthCentralDistrictSign);
    CloseTalkWindow();
}
