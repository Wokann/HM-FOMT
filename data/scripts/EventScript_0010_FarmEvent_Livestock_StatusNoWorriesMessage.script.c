#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0010_FarmEvent_Livestock_StatusNoWorriesMessage.h"

void EventScript_0010_FarmEvent_Livestock_StatusNoWorriesMessage(void)
{
    OpenTalkWindow();
    ShowTalkMessage(gText_FarmEvent_Livestock_StatusNoWorriesMessage);
    CloseTalkWindow();
}
