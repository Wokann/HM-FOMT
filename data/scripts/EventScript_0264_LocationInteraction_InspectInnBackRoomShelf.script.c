#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0264_LocationInteraction_InspectInnBackRoomShelf.h"

void EventScript_0264_LocationInteraction_InspectInnBackRoomShelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectInnBackRoomShelf);
    CloseTalkWindow();
}
