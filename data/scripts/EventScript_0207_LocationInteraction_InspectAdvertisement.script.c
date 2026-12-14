#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0207_LocationInteraction_InspectAdvertisement.h"

void EventScript_0207_LocationInteraction_InspectAdvertisement(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectAdvertisement);
    CloseTalkWindow();
}
