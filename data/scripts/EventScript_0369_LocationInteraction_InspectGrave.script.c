#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0369_LocationInteraction_InspectGrave.h"

void EventScript_0369_LocationInteraction_InspectGrave(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectGrave);
    CloseTalkWindow();
}
