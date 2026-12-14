#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0110_LocationInteraction_InspectBeachWoodBox.h"

void EventScript_0110_LocationInteraction_InspectBeachWoodBox(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectBeachWoodBox);
    CloseTalkWindow();
}
