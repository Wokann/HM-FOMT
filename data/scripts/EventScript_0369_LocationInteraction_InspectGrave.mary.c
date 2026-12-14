#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0369_LocationInteraction_InspectGrave.mary.h"

void EventScript_0369_LocationInteraction_InspectGrave(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectGrave);
    CloseTalkWindow();
}
