#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0109_LocationInteraction_InspectTimber.h"

void EventScript_0109_LocationInteraction_InspectTimber(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectTimber);
    CloseTalkWindow();
}
