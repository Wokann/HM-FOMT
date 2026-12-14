#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0973_SystemEvent_BasketFull.h"

void EventScript_0973_SystemEvent_BasketFull(void)
{
    OpenTalkWindow();
    ShowTalkMessage(gText_SystemEvent_BasketFull);
    CloseTalkWindow();
}
