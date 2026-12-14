#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0504_LocationInteraction_InspectPoultryFarmBusinessHoursSign.h"

void EventScript_0504_LocationInteraction_InspectPoultryFarmBusinessHoursSign(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectPoultryFarmBusinessHoursSign);
    CloseTalkWindow();
}
