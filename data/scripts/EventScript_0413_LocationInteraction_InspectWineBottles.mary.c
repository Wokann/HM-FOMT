#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0413_LocationInteraction_InspectWineBottles.mary.h"

void EventScript_0413_LocationInteraction_InspectWineBottles(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectWineBottles);
    CloseTalkWindow();
}
