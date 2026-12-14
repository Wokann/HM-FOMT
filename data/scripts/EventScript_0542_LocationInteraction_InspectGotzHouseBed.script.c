#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0542_LocationInteraction_InspectGotzHouseBed.h"

void EventScript_0542_LocationInteraction_InspectGotzHouseBed(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectGotzHouseBed);
    CloseTalkWindow();
}
