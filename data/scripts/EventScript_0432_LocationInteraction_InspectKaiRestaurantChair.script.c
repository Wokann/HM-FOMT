#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0432_LocationInteraction_InspectKaiRestaurantChair.h"

void EventScript_0432_LocationInteraction_InspectKaiRestaurantChair(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectKaiRestaurantChair);
    CloseTalkWindow();
}
