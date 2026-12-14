#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0505_LocationInteraction_InspectNorthSideOfMineralTownSouth.h"

void EventScript_0505_LocationInteraction_InspectNorthSideOfMineralTownSouth(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectNorthSideOfMineralTownSouth);
    CloseTalkWindow();
}
