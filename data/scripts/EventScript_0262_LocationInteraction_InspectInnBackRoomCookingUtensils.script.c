#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0262_LocationInteraction_InspectInnBackRoomCookingUtensils.h"

void EventScript_0262_LocationInteraction_InspectInnBackRoomCookingUtensils(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectInnBackRoomCookingUtensils);
    CloseTalkWindow();
}
