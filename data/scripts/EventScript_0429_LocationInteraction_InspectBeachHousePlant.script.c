#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0429_LocationInteraction_InspectBeachHousePlant.h"

void EventScript_0429_LocationInteraction_InspectBeachHousePlant(void)
{
    OpenTalkWindow();
    ShowTalkMessage(gText_LocationInteraction_InspectBeachHousePlant);
    CloseTalkWindow();
}
