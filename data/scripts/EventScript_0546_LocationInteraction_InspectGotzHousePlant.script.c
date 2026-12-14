#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0546_LocationInteraction_InspectGotzHousePlant.h"

void EventScript_0546_LocationInteraction_InspectGotzHousePlant(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectGotzHousePlant);
    CloseTalkWindow();
}
