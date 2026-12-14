#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

void EventScript_0980_SystemEvent_AdvanceToNextDay(void)
{
    JumpToScript(EventScript_0982_SystemEvent_ResetDailyWorldState);
}
