#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0437_LocationInteraction_InspectKaiRestaurantRefrigerator.h"

void EventScript_0437_LocationInteraction_InspectKaiRestaurantRefrigerator(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectKaiRestaurantRefrigerator);
    CloseTalkWindow();
}
