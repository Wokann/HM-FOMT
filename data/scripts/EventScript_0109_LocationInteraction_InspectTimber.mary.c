#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0109_LocationInteraction_InspectTimber.mary.h"

void EventScript_0109_LocationInteraction_InspectTimber(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectTimber);
    CloseTalkWindow();
}
