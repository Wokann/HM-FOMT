#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0257_LocationInteraction_InspectDresser.h"

void EventScript_0257_LocationInteraction_InspectDresser(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectDresser);
    CloseTalkWindow();
}
