#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0334_LocationInteraction_InspectMayorHouseKitchen.h"

void EventScript_0334_LocationInteraction_InspectMayorHouseKitchen(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectMayorHouseKitchen);
    CloseTalkWindow();
}
