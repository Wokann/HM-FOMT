#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0365_LocationInteraction_InspectGrapeVine.h"

void EventScript_0365_LocationInteraction_InspectGrapeVine(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectGrapeVine);
    CloseTalkWindow();
}
