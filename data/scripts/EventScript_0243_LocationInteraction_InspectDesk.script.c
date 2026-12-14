#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0243_LocationInteraction_InspectDesk.h"

void EventScript_0243_LocationInteraction_InspectDesk(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectDesk);
    CloseTalkWindow();
}
