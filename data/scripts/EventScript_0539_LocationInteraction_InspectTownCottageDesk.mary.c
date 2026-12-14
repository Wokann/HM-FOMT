#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0539_LocationInteraction_InspectTownCottageDesk.mary.h"

void EventScript_0539_LocationInteraction_InspectTownCottageDesk(void)
{
    OpenTalkWindow();
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_DE)
    ShowTalkMessage(gText_LocationInteraction_InspectTownCottageDesk);
#elif defined(REGION_US) || defined(REGION_EU)
    ShowInstantTalkMessage(gText_LocationInteraction_InspectTownCottageDesk);
#endif
    CloseTalkWindow();
}
