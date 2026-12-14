#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0412_LocationInteraction_InspectAjaWineryStorageBarrel.h"

void EventScript_0412_LocationInteraction_InspectAjaWineryStorageBarrel(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectAjaWineryStorageBarrel);
    CloseTalkWindow();
}
