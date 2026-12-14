#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0253_LocationInteraction_InspectLiquorShelf.h"

void EventScript_0253_LocationInteraction_InspectLiquorShelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectLiquorShelf);
    CloseTalkWindow();
}
