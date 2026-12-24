#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

void EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay(void)
{
    FadeOutBGM();
#if defined(BUGFIX) || defined(ROM_REGION_US) || defined(ROM_REGION_EU) || defined(ROM_REGION_DE)
    // Save the actual bedtime before replacing the clock with 06:00.
    PreservePlayerLocationForNextDay();
    SetGameTime(6, 0);
#elif defined(ROM_REGION_JP)
    SetGameTime(6, 0);
    PreservePlayerLocationForNextDay();
#endif
    JumpToScript(EventScript_0980_SystemEvent_AdvanceToNextDay);
}
