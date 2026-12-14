#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0515_LocationInteraction_InspectBlacksmithHammer.h"

void EventScript_0515_LocationInteraction_InspectBlacksmithHammer(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectBlacksmithHammer);
    CloseTalkWindow();
}
