#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0096_LocationInteraction_InspectTools.h"

void EventScript_0096_LocationInteraction_InspectTools(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectTools);
    CloseTalkWindow();
}
