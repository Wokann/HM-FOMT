#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0138_LocationInteraction_InspectChurchChair.h"

void EventScript_0138_LocationInteraction_InspectChurchChair(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectChurchChair);
    CloseTalkWindow();
}
