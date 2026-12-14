#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0002_FarmEvent_Livestock_SicknessRecoveryNotice.h"

void EventScript_0002_FarmEvent_Livestock_SicknessRecoveryNotice(void)
{
    OpenTalkWindow();
    ShowTalkMessage(gText_FarmEvent_Livestock_SicknessRecoveryNotice);
    CloseTalkWindow();
}
