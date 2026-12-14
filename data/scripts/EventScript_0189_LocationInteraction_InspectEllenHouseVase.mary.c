#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0189_LocationInteraction_InspectEllenHouseVase.mary.h"

void EventScript_0189_LocationInteraction_InspectEllenHouseVase(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectEllenHouseVase);
    CloseTalkWindow();
}
