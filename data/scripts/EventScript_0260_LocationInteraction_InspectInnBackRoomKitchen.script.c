#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0260_LocationInteraction_InspectInnBackRoomKitchen.h"

void EventScript_0260_LocationInteraction_InspectInnBackRoomKitchen(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectInnBackRoomKitchen);
    CloseTalkWindow();
}
