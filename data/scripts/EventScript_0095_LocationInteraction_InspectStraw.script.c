#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0095_LocationInteraction_InspectStraw.h"

void EventScript_0095_LocationInteraction_InspectStraw(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectStraw);
    CloseTalkWindow();
}
