#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0509_LocationInteraction_InspectPlayerCottageSign.mary.h"

void EventScript_0509_LocationInteraction_InspectPlayerCottageSign(void)
{
    OpenTalkWindow();
    if (VarGet(VAR_HAS_TOWN_COTTAGE) == TRUE)
    {
        ShowInstantTalkMessage(gText_LocationInteraction_InspectPlayerCottageSign_CottageSign);
    }
    else
    {
        ShowInstantTalkMessage(gText_LocationInteraction_InspectPlayerCottageSign_EmptyLotSign);
    }
    CloseTalkWindow();
}
