#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0246_LocationInteraction_InspectClinic2FPlant.h"

void EventScript_0246_LocationInteraction_InspectClinic2FPlant(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectClinic2FPlant);
    CloseTalkWindow();
}
