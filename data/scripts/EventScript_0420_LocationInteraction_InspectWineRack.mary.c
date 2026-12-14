#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0420_LocationInteraction_InspectWineRack.mary.h"

void EventScript_0420_LocationInteraction_InspectWineRack(void)
{
    TalkOpen();
    TalkMessageInstant(gText_LocationInteraction_InspectWineRack);
    TalkClose();
}
