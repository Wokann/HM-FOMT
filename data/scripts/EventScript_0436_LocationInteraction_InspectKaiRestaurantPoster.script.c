#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0436_LocationInteraction_InspectKaiRestaurantPoster.h"

void EventScript_0436_LocationInteraction_InspectKaiRestaurantPoster(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectKaiRestaurantPoster);
    CloseTalkWindow();
}
