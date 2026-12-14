#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0437_LocationInteraction_InspectKaiRestaurantRefrigerator.mary.h"

void EventScript_0437_LocationInteraction_InspectKaiRestaurantRefrigerator(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectKaiRestaurantRefrigerator);
    CloseTalkWindow();
}
