#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0434_LocationInteraction_InspectMenu.h"

void EventScript_0434_LocationInteraction_InspectMenu(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectMenu);
    CloseTalkWindow();
}
