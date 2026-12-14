#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0363_LocationInteraction_InspectTownAndFarmBuildingBarrel.h"

void EventScript_0363_LocationInteraction_InspectTownAndFarmBuildingBarrel(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectTownAndFarmBuildingBarrel);
    CloseTalkWindow();
}
