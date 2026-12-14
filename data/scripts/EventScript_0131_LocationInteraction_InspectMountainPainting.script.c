#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0131_LocationInteraction_InspectMountainPainting.h"

void EventScript_0131_LocationInteraction_InspectMountainPainting(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectMountainPainting);
    CloseTalkWindow();
}
