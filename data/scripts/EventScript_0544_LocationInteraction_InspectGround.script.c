#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0544_LocationInteraction_InspectGround.h"

void EventScript_0544_LocationInteraction_InspectGround(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectGround);
    CloseTalkWindow();
}
