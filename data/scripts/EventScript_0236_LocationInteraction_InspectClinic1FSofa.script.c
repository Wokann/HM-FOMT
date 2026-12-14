#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0236_LocationInteraction_InspectClinic1FSofa.h"

void EventScript_0236_LocationInteraction_InspectClinic1FSofa(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectClinic1FSofa_InspectionLabel);
    CloseTalkWindow();
}
