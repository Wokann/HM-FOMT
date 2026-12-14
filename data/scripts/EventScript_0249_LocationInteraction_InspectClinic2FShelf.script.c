#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0249_LocationInteraction_InspectClinic2FShelf.h"

void EventScript_0249_LocationInteraction_InspectClinic2FShelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectClinic2FShelf);
    CloseTalkWindow();
}
