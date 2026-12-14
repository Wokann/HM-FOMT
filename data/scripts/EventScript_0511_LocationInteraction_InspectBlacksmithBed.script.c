#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0511_LocationInteraction_InspectBlacksmithBed.h"

void EventScript_0511_LocationInteraction_InspectBlacksmithBed(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectBlacksmithBed);
    CloseTalkWindow();
}
