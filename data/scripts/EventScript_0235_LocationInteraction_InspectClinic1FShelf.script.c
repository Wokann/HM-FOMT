#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0235_LocationInteraction_InspectClinic1FShelf.h"

void EventScript_0235_LocationInteraction_InspectClinic1FShelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectClinic1FShelf);
    CloseTalkWindow();
}
