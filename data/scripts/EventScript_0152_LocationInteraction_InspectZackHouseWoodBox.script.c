#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0152_LocationInteraction_InspectZackHouseWoodBox.h"

void EventScript_0152_LocationInteraction_InspectZackHouseWoodBox(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectZackHouseWoodBox);
    CloseTalkWindow();
}
