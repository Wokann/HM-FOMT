#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0363_LocationInteraction_InspectTownAndFarmBuildingBarrel.mary.h"

void EventScript_0363_LocationInteraction_InspectTownAndFarmBuildingBarrel(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectTownAndFarmBuildingBarrel);
    CloseTalkWindow();
}
