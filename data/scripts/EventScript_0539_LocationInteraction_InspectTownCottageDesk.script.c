#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0539_LocationInteraction_InspectTownCottageDesk.h"

void EventScript_0539_LocationInteraction_InspectTownCottageDesk(void)
{
    OpenTalkWindow();
#if defined(I18N) || defined(LANGUAGE_JP) || defined(LANGUAGE_DE)
    ShowTalkMessage(gText_LocationInteraction_InspectTownCottageDesk);
#elif defined(LANGUAGE_US) || defined(LANGUAGE_EU)
    ShowInstantTalkMessage(gText_LocationInteraction_InspectTownCottageDesk);
#endif
    CloseTalkWindow();
}
