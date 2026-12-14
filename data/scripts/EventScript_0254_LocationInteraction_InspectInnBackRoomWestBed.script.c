#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0254_LocationInteraction_InspectInnBackRoomWestBed.h"

void EventScript_0254_LocationInteraction_InspectInnBackRoomWestBed(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectInnBackRoomWestBed);
    CloseTalkWindow();
}
