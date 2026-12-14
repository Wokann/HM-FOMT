#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0496_LocationInteraction_InspectSupermarketBusinessHoursSign.h"

void EventScript_0496_LocationInteraction_InspectSupermarketBusinessHoursSign(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectSupermarketBusinessHoursSign);
    CloseTalkWindow();
}
