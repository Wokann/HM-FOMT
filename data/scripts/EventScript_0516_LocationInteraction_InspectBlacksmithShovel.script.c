#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0516_LocationInteraction_InspectBlacksmithShovel.h"

void EventScript_0516_LocationInteraction_InspectBlacksmithShovel(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectBlacksmithShovel);
    CloseTalkWindow();
}
