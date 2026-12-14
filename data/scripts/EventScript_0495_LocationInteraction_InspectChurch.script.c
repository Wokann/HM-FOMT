#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0495_LocationInteraction_InspectChurch.h"

void EventScript_0495_LocationInteraction_InspectChurch(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectChurch);
    CloseTalkWindow();
}
