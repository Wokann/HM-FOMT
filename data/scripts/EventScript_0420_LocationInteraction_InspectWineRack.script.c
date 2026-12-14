#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0420_LocationInteraction_InspectWineRack.h"

void EventScript_0420_LocationInteraction_InspectWineRack(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectWineRack);
    CloseTalkWindow();
}
