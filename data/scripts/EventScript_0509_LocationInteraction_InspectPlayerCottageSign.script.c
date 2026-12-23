#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0509_LocationInteraction_InspectPlayerCottageSign.h"

void EventScript_0509_LocationInteraction_InspectPlayerCottageSign(void)
{
    OpenTalkWindow();
    if (VarGet(VAR_COTTAGE_TOWN_OWNED) == TRUE)
    {
        ShowInstantTalkMessage(gText_LocationInteraction_InspectPlayerCottageSign_CottageSign);
    }
    else
    {
        ShowInstantTalkMessage(gText_LocationInteraction_InspectPlayerCottageSign_EmptyLotSign);
    }
    CloseTalkWindow();
}
