#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0234_LocationInteraction_InspectClinic1FPlant.h"

void EventScript_0234_LocationInteraction_InspectClinic1FPlant(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectClinic1FPlant);
    CloseTalkWindow();
}
