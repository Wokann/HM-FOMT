#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0230_LocationInteraction_InspectClinic1FWestBookshelf.mary.h"

void EventScript_0230_LocationInteraction_InspectClinic1FWestBookshelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectClinic1FWestBookshelf);
    CloseTalkWindow();
}
