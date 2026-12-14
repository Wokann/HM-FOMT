#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0158_LocationInteraction_InspectFishFoodStorageSign.h"

void EventScript_0158_LocationInteraction_InspectFishFoodStorageSign(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectFishFoodStorageSign);
    CloseTalkWindow();
}
