#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0266_LocationInteraction_InspectInnBackRoomBookshelf.h"

void EventScript_0266_LocationInteraction_InspectInnBackRoomBookshelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectInnBackRoomBookshelf);
    CloseTalkWindow();
}
