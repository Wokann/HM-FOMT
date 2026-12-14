#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0003_LocationInteraction_ShowNothingHappenedMessage.h"

void EventScript_0003_LocationInteraction_ShowNothingHappenedMessage(void)
{
    OpenTalkWindow();
    ShowTalkMessage(gText_LocationInteraction_ShowNothingHappenedMessage);
    CloseTalkWindow();
}
