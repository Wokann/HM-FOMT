#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0203_LocationInteraction_InspectSupermarketWestShelf.mary.h"

void EventScript_0203_LocationInteraction_InspectSupermarketWestShelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectSupermarketWestShelf);
    CloseTalkWindow();
}
