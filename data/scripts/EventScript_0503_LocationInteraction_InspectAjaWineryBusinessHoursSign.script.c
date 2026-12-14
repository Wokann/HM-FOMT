#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0503_LocationInteraction_InspectAjaWineryBusinessHoursSign.h"

void EventScript_0503_LocationInteraction_InspectAjaWineryBusinessHoursSign(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectAjaWineryBusinessHoursSign);
    CloseTalkWindow();
}
