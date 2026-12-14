#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0147_LocationInteraction_InspectZackHouseBed.h"

void EventScript_0147_LocationInteraction_InspectZackHouseBed(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectZackHouseBed);
    CloseTalkWindow();
}
