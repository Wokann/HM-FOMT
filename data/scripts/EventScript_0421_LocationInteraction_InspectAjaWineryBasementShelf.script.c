#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0421_LocationInteraction_InspectAjaWineryBasementShelf.h"

void EventScript_0421_LocationInteraction_InspectAjaWineryBasementShelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectAjaWineryBasementShelf);
    CloseTalkWindow();
}
