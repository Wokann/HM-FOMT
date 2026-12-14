#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0340_LocationInteraction_InspectWineryBasementStairs.h"

void EventScript_0340_LocationInteraction_InspectWineryBasementStairs(void)
{
    OpenTalkWindow();
    ShowTalkMessage(gText_LocationInteraction_InspectWineryBasementStairs);
    CloseTalkWindow();
}
