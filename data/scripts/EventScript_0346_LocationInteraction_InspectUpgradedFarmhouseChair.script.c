#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0346_LocationInteraction_InspectUpgradedFarmhouseChair.h"

void EventScript_0346_LocationInteraction_InspectUpgradedFarmhouseChair(void)
{
    OpenTalkWindow();
#if defined(I18N) || defined(LANGUAGE_JP)
    ShowTalkMessage(gText_LocationInteraction_InspectUpgradedFarmhouseChair);
#elif defined(LANGUAGE_US) || defined(LANGUAGE_EU) || defined(LANGUAGE_DE)
    ShowInstantTalkMessage(gText_LocationInteraction_InspectUpgradedFarmhouseChair);
#endif
    CloseTalkWindow();
}
