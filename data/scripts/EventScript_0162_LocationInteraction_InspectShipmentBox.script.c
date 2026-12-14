#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0162_LocationInteraction_InspectShipmentBox.h"

void EventScript_0162_LocationInteraction_InspectShipmentBox(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectShipmentBox);
    CloseTalkWindow();
}
