#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0433_LocationInteraction_InspectKaiRestaurantKitchen.mary.h"

void EventScript_0433_LocationInteraction_InspectKaiRestaurantKitchen(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectKaiRestaurantKitchen);
    CloseTalkWindow();
}
