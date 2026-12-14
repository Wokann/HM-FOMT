#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0538_LocationInteraction_InspectMirror.h"

void EventScript_0538_LocationInteraction_InspectMirror(void)
{
    OpenTalkWindow();
    ShowTalkMessage(gText_LocationInteraction_InspectMirror);
    CloseTalkWindow();
}
