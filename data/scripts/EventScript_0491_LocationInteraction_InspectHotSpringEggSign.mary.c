#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0491_LocationInteraction_InspectHotSpringEggSign.mary.h"

void EventScript_0491_LocationInteraction_InspectHotSpringEggSign(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectHotSpringEggSign);
    CloseTalkWindow();
}
