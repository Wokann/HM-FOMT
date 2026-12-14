#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0199_LocationInteraction_InspectSupermarketResidenceBookshelf.h"

void EventScript_0199_LocationInteraction_InspectSupermarketResidenceBookshelf(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectSupermarketResidenceBookshelf);
    CloseTalkWindow();
}
