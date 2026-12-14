#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0503_LocationInteraction_InspectAjaWineryBusinessHoursSign.mary.h"

void EventScript_0503_LocationInteraction_InspectAjaWineryBusinessHoursSign(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectAjaWineryBusinessHoursSign);
    CloseTalkWindow();
}
