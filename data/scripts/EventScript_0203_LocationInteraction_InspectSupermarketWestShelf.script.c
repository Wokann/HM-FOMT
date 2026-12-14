#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0203_LocationInteraction_InspectSupermarketWestShelf.h"

void EventScript_0203_LocationInteraction_InspectSupermarketWestShelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectSupermarketWestShelf);
    CloseTalkWindow();
}
