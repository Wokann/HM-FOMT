#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0146_LocationInteraction_InspectBasket.h"

void EventScript_0146_LocationInteraction_InspectBasket(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectBasket);
    CloseTalkWindow();
}
