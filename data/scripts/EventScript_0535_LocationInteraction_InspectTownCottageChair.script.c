#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0535_LocationInteraction_InspectTownCottageChair.h"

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
