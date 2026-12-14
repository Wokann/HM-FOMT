#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0346_LocationInteraction_InspectUpgradedFarmhouseChair.h"

void EventScript_0346_LocationInteraction_InspectUpgradedFarmhouseChair(void)
{
    OpenTalkWindow();
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
    ShowTalkMessage(gText_LocationInteraction_InspectUpgradedFarmhouseChair);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
    ShowInstantTalkMessage(gText_LocationInteraction_InspectUpgradedFarmhouseChair);
#endif
    CloseTalkWindow();
}
