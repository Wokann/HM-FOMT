#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0522_LocationInteraction_InspectTownSouthMailbox.h"

void EventScript_0522_LocationInteraction_InspectTownSouthMailbox(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectTownSouthMailbox);
    CloseTalkWindow();
}
