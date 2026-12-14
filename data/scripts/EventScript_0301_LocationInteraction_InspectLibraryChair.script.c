#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0301_LocationInteraction_InspectLibraryChair.h"

void EventScript_0301_LocationInteraction_InspectLibraryChair(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectLibraryChair);
    CloseTalkWindow();
}
