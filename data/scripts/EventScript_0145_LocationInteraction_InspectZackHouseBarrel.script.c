#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0145_LocationInteraction_InspectZackHouseBarrel.h"

void EventScript_0145_LocationInteraction_InspectZackHouseBarrel(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectZackHouseBarrel);
    CloseTalkWindow();
}
