#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0140_LocationInteraction_InspectOrgan.h"

void EventScript_0140_LocationInteraction_InspectOrgan(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectOrgan);
    CloseTalkWindow();
}
