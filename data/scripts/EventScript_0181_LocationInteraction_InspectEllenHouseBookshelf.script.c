#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0181_LocationInteraction_InspectEllenHouseBookshelf.h"

void EventScript_0181_LocationInteraction_InspectEllenHouseBookshelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectEllenHouseBookshelf);
    CloseTalkWindow();
}
