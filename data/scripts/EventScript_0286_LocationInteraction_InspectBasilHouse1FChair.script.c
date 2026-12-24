#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0286_LocationInteraction_InspectBasilHouse1FChair.h"

void EventScript_0286_LocationInteraction_InspectBasilHouse1FChair(void)
{
    OpenTalkWindow();
#if defined(I18N) || defined(LANGUAGE_JP) || defined(LANGUAGE_US) || defined(LANGUAGE_EU)
    ShowInstantTalkMessage(gText_LocationInteraction_InspectBasilHouse1FChair);
#elif defined(LANGUAGE_DE)
    ShowTalkMessage(gText_LocationInteraction_InspectBasilHouse1FChair);
#endif
    CloseTalkWindow();
}
