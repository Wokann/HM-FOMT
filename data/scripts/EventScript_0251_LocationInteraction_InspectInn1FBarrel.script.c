#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0251_LocationInteraction_InspectInn1FBarrel.h"

void EventScript_0251_LocationInteraction_InspectInn1FBarrel(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectInn1FBarrel);
    CloseTalkWindow();
}
