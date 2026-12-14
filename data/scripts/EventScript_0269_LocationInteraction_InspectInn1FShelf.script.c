#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0269_LocationInteraction_InspectInn1FShelf.h"

void EventScript_0269_LocationInteraction_InspectInn1FShelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectInn1FShelf);
    CloseTalkWindow();
}
