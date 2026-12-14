#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0431_LocationInteraction_InspectBeachHouseWindow.h"

void EventScript_0431_LocationInteraction_InspectBeachHouseWindow(void)
{
    OpenTalkWindow();
    ShowTalkMessage(gText_LocationInteraction_InspectBeachHouseWindow);
    CloseTalkWindow();
}
