#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0325_LocationInteraction_InspectHarvestSpritesHutKitchen.h"

void EventScript_0325_LocationInteraction_InspectHarvestSpritesHutKitchen(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectHarvestSpritesHutKitchen);
    CloseTalkWindow();
}
