#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0242_LocationInteraction_InspectClinic2FBookshelf.h"

void EventScript_0242_LocationInteraction_InspectClinic2FBookshelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectClinic2FBookshelf);
    CloseTalkWindow();
}
