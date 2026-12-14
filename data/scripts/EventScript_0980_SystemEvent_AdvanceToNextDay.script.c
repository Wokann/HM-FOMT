#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

void EventScript_0980_SystemEvent_AdvanceToNextDay(void)
{
    JumpToScript(EventScript_0982_SystemEvent_ResetDailyWorldState);
}
