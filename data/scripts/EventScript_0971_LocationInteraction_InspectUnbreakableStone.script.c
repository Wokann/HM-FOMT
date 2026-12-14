#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0971_LocationInteraction_InspectUnbreakableStone.h"

void EventScript_0971_LocationInteraction_InspectUnbreakableStone(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectUnbreakableStone);
    CloseTalkWindow();
}
