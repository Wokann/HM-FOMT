#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0545_LocationInteraction_InspectGotzHouseKitchen.h"

void EventScript_0545_LocationInteraction_InspectGotzHouseKitchen(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectGotzHouseKitchen);
    CloseTalkWindow();
}
