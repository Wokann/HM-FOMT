#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0182_LocationInteraction_InspectEllenHouseChair.h"

void EventScript_0182_LocationInteraction_InspectEllenHouseChair(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectEllenHouseChair);
    CloseTalkWindow();
}
