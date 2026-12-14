#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0501_LocationInteraction_InspectInnBusinessHoursSign.h"

void EventScript_0501_LocationInteraction_InspectInnBusinessHoursSign(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectInnBusinessHoursSign);
    CloseTalkWindow();
}
