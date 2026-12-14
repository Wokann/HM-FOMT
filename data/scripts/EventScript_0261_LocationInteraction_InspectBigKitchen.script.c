#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0261_LocationInteraction_InspectBigKitchen.h"

void EventScript_0261_LocationInteraction_InspectBigKitchen(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectBigKitchen);
    CloseTalkWindow();
}
