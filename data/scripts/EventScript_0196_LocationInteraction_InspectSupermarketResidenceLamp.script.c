#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0196_LocationInteraction_InspectSupermarketResidenceLamp.h"

void EventScript_0196_LocationInteraction_InspectSupermarketResidenceLamp(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectSupermarketResidenceLamp);
    CloseTalkWindow();
}
