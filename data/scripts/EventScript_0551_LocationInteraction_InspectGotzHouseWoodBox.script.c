#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0551_LocationInteraction_InspectGotzHouseWoodBox.h"

void EventScript_0551_LocationInteraction_InspectGotzHouseWoodBox(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectGotzHouseWoodBox);
    CloseTalkWindow();
}
