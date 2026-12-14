#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0255_LocationInteraction_InspectInnBackRoomChair.h"

void EventScript_0255_LocationInteraction_InspectInnBackRoomChair(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectInnBackRoomChair);
    CloseTalkWindow();
}
