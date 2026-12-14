#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0147_LocationInteraction_InspectZackHouseBed.mary.h"

void EventScript_0147_LocationInteraction_InspectZackHouseBed(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectZackHouseBed);
    CloseTalkWindow();
}
