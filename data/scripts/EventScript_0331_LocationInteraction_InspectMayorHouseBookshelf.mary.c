#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0331_LocationInteraction_InspectMayorHouseBookshelf.mary.h"

void EventScript_0331_LocationInteraction_InspectMayorHouseBookshelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectMayorHouseBookshelf);
    CloseTalkWindow();
}
