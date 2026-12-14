#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0439_LocationInteraction_InspectKaiRestaurantTable.h"

void EventScript_0439_LocationInteraction_InspectKaiRestaurantTable(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectKaiRestaurantTable);
    CloseTalkWindow();
}
