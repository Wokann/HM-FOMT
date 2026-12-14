#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0435_LocationInteraction_InspectKaiRestaurantCookingUtensils.h"

void EventScript_0435_LocationInteraction_InspectKaiRestaurantCookingUtensils(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectKaiRestaurantCookingUtensils);
    CloseTalkWindow();
}
