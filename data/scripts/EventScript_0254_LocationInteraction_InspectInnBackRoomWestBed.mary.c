#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0254_LocationInteraction_InspectInnBackRoomWestBed.mary.h"

void EventScript_0254_LocationInteraction_InspectInnBackRoomWestBed(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectInnBackRoomWestBed);
    CloseTalkWindow();
}
