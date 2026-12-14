#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0438_LocationInteraction_InspectKaiRestaurantKitchenCabinet.h"

void EventScript_0438_LocationInteraction_InspectKaiRestaurantKitchenCabinet(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectKaiRestaurantKitchenCabinet);
    CloseTalkWindow();
}
