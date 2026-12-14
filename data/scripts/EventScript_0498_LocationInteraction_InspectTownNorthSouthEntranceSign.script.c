#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0498_LocationInteraction_InspectTownNorthSouthEntranceSign.h"

void EventScript_0498_LocationInteraction_InspectTownNorthSouthEntranceSign(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectTownNorthSouthEntranceSign);
    CloseTalkWindow();
}
