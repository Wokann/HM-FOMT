#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0185_LocationInteraction_InspectEllenHouseRefrigerator.h"

void EventScript_0185_LocationInteraction_InspectEllenHouseRefrigerator(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectEllenHouseRefrigerator);
    CloseTalkWindow();
}
