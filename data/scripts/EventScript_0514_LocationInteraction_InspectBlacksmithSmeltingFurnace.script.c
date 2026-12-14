#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0514_LocationInteraction_InspectBlacksmithSmeltingFurnace.h"

void EventScript_0514_LocationInteraction_InspectBlacksmithSmeltingFurnace(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectBlacksmithSmeltingFurnace);
    CloseTalkWindow();
}
