#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0327_LocationInteraction_InspectHarvestSpritesHutShelf.h"

void EventScript_0327_LocationInteraction_InspectHarvestSpritesHutShelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectHarvestSpritesHutShelf);
    CloseTalkWindow();
}
