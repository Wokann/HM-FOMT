#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0180_LocationInteraction_InspectEllenHouseBed.h"

void EventScript_0180_LocationInteraction_InspectEllenHouseBed(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectEllenHouseBed);
    CloseTalkWindow();
}
