#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0508_LocationInteraction_InspectBlacksmithBusinessHoursSign.h"

void EventScript_0508_LocationInteraction_InspectBlacksmithBusinessHoursSign(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectBlacksmithBusinessHoursSign);
    CloseTalkWindow();
}
