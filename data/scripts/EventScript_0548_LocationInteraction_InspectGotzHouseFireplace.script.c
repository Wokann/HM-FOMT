#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0548_LocationInteraction_InspectGotzHouseFireplace.h"

void EventScript_0548_LocationInteraction_InspectGotzHouseFireplace(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectGotzHouseFireplace);
    CloseTalkWindow();
}
