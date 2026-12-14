#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0508_LocationInteraction_InspectBlacksmithBusinessHoursSign.mary.h"

void EventScript_0508_LocationInteraction_InspectBlacksmithBusinessHoursSign(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectBlacksmithBusinessHoursSign);
    CloseTalkWindow();
}
