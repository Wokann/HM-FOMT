#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0101_LocationInteraction_InspectParasol.h"

void EventScript_0101_LocationInteraction_InspectParasol(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectParasol);
    CloseTalkWindow();
}
