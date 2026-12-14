#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0543_LocationInteraction_InspectGotzHouseChair.h"

void EventScript_0543_LocationInteraction_InspectGotzHouseChair(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectGotzHouseChair);
    CloseTalkWindow();
}
