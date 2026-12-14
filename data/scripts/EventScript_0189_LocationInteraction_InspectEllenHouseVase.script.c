#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0189_LocationInteraction_InspectEllenHouseVase.h"

void EventScript_0189_LocationInteraction_InspectEllenHouseVase(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectEllenHouseVase);
    CloseTalkWindow();
}
