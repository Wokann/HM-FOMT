#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0491_LocationInteraction_InspectHotSpringEggSign.h"

void EventScript_0491_LocationInteraction_InspectHotSpringEggSign(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectHotSpringEggSign);
    CloseTalkWindow();
}
