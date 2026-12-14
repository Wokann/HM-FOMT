#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0500_LocationInteraction_InspectClinicBusinessHoursSign.h"

void EventScript_0500_LocationInteraction_InspectClinicBusinessHoursSign(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectClinicBusinessHoursSign);
    CloseTalkWindow();
}
