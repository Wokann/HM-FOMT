#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0326_LocationInteraction_InspectHarvestSpritesHutPlant.h"

void EventScript_0326_LocationInteraction_InspectHarvestSpritesHutPlant(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectHarvestSpritesHutPlant);
    CloseTalkWindow();
}
