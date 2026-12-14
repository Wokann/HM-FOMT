#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0190_LocationInteraction_InspectSupermarketResidenceBed.h"

void EventScript_0190_LocationInteraction_InspectSupermarketResidenceBed(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectSupermarketResidenceBed);
    CloseTalkWindow();
}
