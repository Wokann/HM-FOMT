#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0414_LocationInteraction_InspectAjaWineryStorageShelf.h"

void EventScript_0414_LocationInteraction_InspectAjaWineryStorageShelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectAjaWineryStorageShelf);
    CloseTalkWindow();
}
