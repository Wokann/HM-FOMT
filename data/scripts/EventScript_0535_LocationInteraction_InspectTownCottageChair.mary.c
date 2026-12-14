#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0535_LocationInteraction_InspectTownCottageChair.mary.h"

void EventScript_0535_LocationInteraction_InspectTownCottageChair(void)
{
    OpenTalkWindow();
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_DE)
    ShowTalkMessage(gText_LocationInteraction_InspectTownCottageChair);
#elif defined(REGION_US) || defined(REGION_EU)
    ShowInstantTalkMessage(gText_LocationInteraction_InspectTownCottageChair);
#endif
    CloseTalkWindow();
}
