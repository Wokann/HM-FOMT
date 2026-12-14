#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0332_LocationInteraction_InspectMayorHouseChair.h"

void EventScript_0332_LocationInteraction_InspectMayorHouseChair(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectMayorHouseChair);
    CloseTalkWindow();
}
