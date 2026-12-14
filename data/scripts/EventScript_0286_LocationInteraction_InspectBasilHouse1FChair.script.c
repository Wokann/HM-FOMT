#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0286_LocationInteraction_InspectBasilHouse1FChair.h"

void EventScript_0286_LocationInteraction_InspectBasilHouse1FChair(void)
{
    OpenTalkWindow();
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
    ShowInstantTalkMessage(gText_LocationInteraction_InspectBasilHouse1FChair);
#elif defined(REGION_DE)
    ShowTalkMessage(gText_LocationInteraction_InspectBasilHouse1FChair);
#endif
    CloseTalkWindow();
}
