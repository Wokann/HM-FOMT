#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0504_LocationInteraction_InspectPoultryFarmBusinessHoursSign.mary.h"

void EventScript_0504_LocationInteraction_InspectPoultryFarmBusinessHoursSign(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectPoultryFarmBusinessHoursSign);
    CloseTalkWindow();
}
