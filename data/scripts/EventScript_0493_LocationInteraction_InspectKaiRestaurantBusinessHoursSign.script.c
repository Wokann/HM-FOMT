#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0493_LocationInteraction_InspectKaiRestaurantBusinessHoursSign.h"

void EventScript_0493_LocationInteraction_InspectKaiRestaurantBusinessHoursSign(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectKaiRestaurantBusinessHoursSign);
    CloseTalkWindow();
}
