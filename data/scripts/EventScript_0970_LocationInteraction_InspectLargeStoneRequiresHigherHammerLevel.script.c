#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0970_LocationInteraction_InspectLargeStoneRequiresHigherHammerLevel.h"

void EventScript_0970_LocationInteraction_InspectLargeStoneRequiresHigherHammerLevel(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectLargeStoneRequiresHigherHammerLevel);
    CloseTalkWindow();
}
