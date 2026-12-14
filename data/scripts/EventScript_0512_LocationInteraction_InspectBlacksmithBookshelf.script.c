#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0512_LocationInteraction_InspectBlacksmithBookshelf.h"

void EventScript_0512_LocationInteraction_InspectBlacksmithBookshelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectBlacksmithBookshelf);
    CloseTalkWindow();
}
