#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0332_LocationInteraction_InspectMayorHouseChair.mary.h"

void EventScript_0332_LocationInteraction_InspectMayorHouseChair(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectMayorHouseChair);
    CloseTalkWindow();
}
