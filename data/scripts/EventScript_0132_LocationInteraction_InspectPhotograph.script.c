#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0132_LocationInteraction_InspectPhotograph.h"

void EventScript_0132_LocationInteraction_InspectPhotograph(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectPhotograph);
    CloseTalkWindow();
}
