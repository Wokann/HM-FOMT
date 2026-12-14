#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0366_LocationInteraction_InspectMailbox.h"

void EventScript_0366_LocationInteraction_InspectMailbox(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectMailbox);
    CloseTalkWindow();
}
