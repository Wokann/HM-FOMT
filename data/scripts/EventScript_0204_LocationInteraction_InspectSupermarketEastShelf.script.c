#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0204_LocationInteraction_InspectSupermarketEastShelf.h"

void EventScript_0204_LocationInteraction_InspectSupermarketEastShelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectSupermarketEastShelf);
    CloseTalkWindow();
}
