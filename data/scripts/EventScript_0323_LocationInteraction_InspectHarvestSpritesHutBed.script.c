#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0323_LocationInteraction_InspectHarvestSpritesHutBed.h"

void EventScript_0323_LocationInteraction_InspectHarvestSpritesHutBed(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectHarvestSpritesHutBed);
    CloseTalkWindow();
}
