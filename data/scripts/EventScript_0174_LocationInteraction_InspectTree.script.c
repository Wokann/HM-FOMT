#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0174_LocationInteraction_InspectTree.h"

void EventScript_0174_LocationInteraction_InspectTree(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectTree);
    CloseTalkWindow();
}
