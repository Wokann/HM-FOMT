#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0323_LocationInteraction_InspectHarvestSpritesHutBed.mary.h"

void EventScript_0323_LocationInteraction_InspectHarvestSpritesHutBed(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectHarvestSpritesHutBed);
    CloseTalkWindow();
}
