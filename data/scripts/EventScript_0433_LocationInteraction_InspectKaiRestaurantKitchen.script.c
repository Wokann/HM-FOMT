#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0433_LocationInteraction_InspectKaiRestaurantKitchen.h"

void EventScript_0433_LocationInteraction_InspectKaiRestaurantKitchen(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectKaiRestaurantKitchen);
    CloseTalkWindow();
}
