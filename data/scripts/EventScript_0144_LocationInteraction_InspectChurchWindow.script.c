#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0144_LocationInteraction_InspectChurchWindow.h"

void EventScript_0144_LocationInteraction_InspectChurchWindow(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectChurchWindow);
    CloseTalkWindow();
}
