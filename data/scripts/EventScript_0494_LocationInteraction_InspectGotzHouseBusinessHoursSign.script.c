#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0494_LocationInteraction_InspectGotzHouseBusinessHoursSign.h"

void EventScript_0494_LocationInteraction_InspectGotzHouseBusinessHoursSign(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectGotzHouseBusinessHoursSign);
    CloseTalkWindow();
}
