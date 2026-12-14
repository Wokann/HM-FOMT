#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0159_LocationInteraction_InspectStable.h"

void EventScript_0159_LocationInteraction_InspectStable(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectStable);
    CloseTalkWindow();
}
