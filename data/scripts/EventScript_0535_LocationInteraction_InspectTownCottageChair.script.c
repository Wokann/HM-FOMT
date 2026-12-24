#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0535_LocationInteraction_InspectTownCottageChair.h"

void EventScript_0535_LocationInteraction_InspectTownCottageChair(void)
{
    OpenTalkWindow();
#if defined(I18N) || defined(LANGUAGE_JP) || defined(LANGUAGE_DE)
    ShowTalkMessage(gText_LocationInteraction_InspectTownCottageChair);
#elif defined(LANGUAGE_US) || defined(LANGUAGE_EU)
    ShowInstantTalkMessage(gText_LocationInteraction_InspectTownCottageChair);
#endif
    CloseTalkWindow();
}
