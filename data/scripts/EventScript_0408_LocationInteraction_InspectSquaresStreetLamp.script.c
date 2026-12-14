#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0408_LocationInteraction_InspectSquaresStreetLamp.h"

void EventScript_0408_LocationInteraction_InspectSquaresStreetLamp(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectSquaresStreetLamp);
    CloseTalkWindow();
}
