#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0099_LocationInteraction_InspectHorseStableWoodBox.h"

void EventScript_0099_LocationInteraction_InspectHorseStableWoodBox(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectHorseStableWoodBox);
    CloseTalkWindow();
}
