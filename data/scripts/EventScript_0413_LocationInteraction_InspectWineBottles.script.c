#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0413_LocationInteraction_InspectWineBottles.h"

void EventScript_0413_LocationInteraction_InspectWineBottles(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectWineBottles);
    CloseTalkWindow();
}
