#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0417_LocationInteraction_InspectAjaWineryStorageWoodBox.h"

void EventScript_0417_LocationInteraction_InspectAjaWineryStorageWoodBox(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectAjaWineryStorageWoodBox);
    CloseTalkWindow();
}
