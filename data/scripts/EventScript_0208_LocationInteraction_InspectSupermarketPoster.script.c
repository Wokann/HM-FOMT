#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0208_LocationInteraction_InspectSupermarketPoster.h"

void EventScript_0208_LocationInteraction_InspectSupermarketPoster(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectSupermarketPoster);
    CloseTalkWindow();
}
