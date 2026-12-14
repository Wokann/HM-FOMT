#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0340_LocationInteraction_InspectWineryBasementStairs.mary.h"

void EventScript_0340_LocationInteraction_InspectWineryBasementStairs(void)
{
    OpenTalkWindow();
    ShowTalkMessage(gText_LocationInteraction_InspectWineryBasementStairs);
    CloseTalkWindow();
}
