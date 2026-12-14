#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0324_LocationInteraction_InspectHarvestSpritesHutChair.mary.h"

void EventScript_0324_LocationInteraction_InspectHarvestSpritesHutChair(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectHarvestSpritesHutChair);
    CloseTalkWindow();
}
