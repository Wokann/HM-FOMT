#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0194_LocationInteraction_InspectTrashBasket.h"

void EventScript_0194_LocationInteraction_InspectTrashBasket(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectTrashBasket);
    CloseTalkWindow();
}
