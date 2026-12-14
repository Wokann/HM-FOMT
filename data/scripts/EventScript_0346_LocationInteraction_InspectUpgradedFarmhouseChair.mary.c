#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0346_LocationInteraction_InspectUpgradedFarmhouseChair.mary.h"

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
