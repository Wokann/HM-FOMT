#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0418_LocationInteraction_InspectLargeBarrel.h"

void EventScript_0418_LocationInteraction_InspectLargeBarrel(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectLargeBarrel);
    CloseTalkWindow();
}
