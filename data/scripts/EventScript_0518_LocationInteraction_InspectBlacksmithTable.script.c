#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0518_LocationInteraction_InspectBlacksmithTable.h"

void EventScript_0518_LocationInteraction_InspectBlacksmithTable(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectBlacksmithTable);
    CloseTalkWindow();
}
