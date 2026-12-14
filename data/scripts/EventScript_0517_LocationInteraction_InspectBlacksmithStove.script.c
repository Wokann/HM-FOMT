#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0517_LocationInteraction_InspectBlacksmithStove.h"

void EventScript_0517_LocationInteraction_InspectBlacksmithStove(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectBlacksmithStove);
    CloseTalkWindow();
}
