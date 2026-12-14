#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0439_LocationInteraction_InspectKaiRestaurantTable.mary.h"

void EventScript_0439_LocationInteraction_InspectKaiRestaurantTable(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectKaiRestaurantTable);
    CloseTalkWindow();
}
