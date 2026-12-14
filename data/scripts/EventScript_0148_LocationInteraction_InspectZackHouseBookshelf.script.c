#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0148_LocationInteraction_InspectZackHouseBookshelf.h"

void EventScript_0148_LocationInteraction_InspectZackHouseBookshelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectZackHouseBookshelf);
    CloseTalkWindow();
}
