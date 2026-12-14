#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0126_LocationInteraction_InspectLilliaHouse2FBed.mary.h"

void EventScript_0126_LocationInteraction_InspectLilliaHouse2FBed(void)
{
    TalkOpen();
    TalkMessageInstant(gText_LocationInteraction_InspectLilliaHouse2FBed);
    TalkClose();
}
