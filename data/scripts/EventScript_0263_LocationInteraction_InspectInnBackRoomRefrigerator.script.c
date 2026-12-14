#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0263_LocationInteraction_InspectInnBackRoomRefrigerator.h"

void EventScript_0263_LocationInteraction_InspectInnBackRoomRefrigerator(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectInnBackRoomRefrigerator);
    CloseTalkWindow();
}
