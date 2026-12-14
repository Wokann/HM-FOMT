#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0184_LocationInteraction_InspectEllenHousePlant.h"

void EventScript_0184_LocationInteraction_InspectEllenHousePlant(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectEllenHousePlant);
    CloseTalkWindow();
}
