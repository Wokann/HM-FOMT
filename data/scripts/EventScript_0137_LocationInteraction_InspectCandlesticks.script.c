#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0137_LocationInteraction_InspectCandlesticks.h"

void EventScript_0137_LocationInteraction_InspectCandlesticks(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectCandlesticks);
    CloseTalkWindow();
}
