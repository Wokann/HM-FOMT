#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0490_LocationInteraction_InspectHotSpringSign.h"

void EventScript_0490_LocationInteraction_InspectHotSpringSign(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectHotSpringSign);
    CloseTalkWindow();
}
