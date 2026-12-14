#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0331_LocationInteraction_InspectMayorHouseBookshelf.h"

void EventScript_0331_LocationInteraction_InspectMayorHouseBookshelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectMayorHouseBookshelf);
    CloseTalkWindow();
}
