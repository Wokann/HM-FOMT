#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0265_LocationInteraction_InspectInnBackRoomEastBed.h"

void EventScript_0265_LocationInteraction_InspectInnBackRoomEastBed(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectInnBackRoomEastBed);
    CloseTalkWindow();
}
