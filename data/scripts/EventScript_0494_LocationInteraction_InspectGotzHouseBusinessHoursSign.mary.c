#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0494_LocationInteraction_InspectGotzHouseBusinessHoursSign.mary.h"

void EventScript_0494_LocationInteraction_InspectGotzHouseBusinessHoursSign(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectGotzHouseBusinessHoursSign);
    CloseTalkWindow();
}
