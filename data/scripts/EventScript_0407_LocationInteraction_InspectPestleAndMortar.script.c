#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0407_LocationInteraction_InspectPestleAndMortar.h"

void EventScript_0407_LocationInteraction_InspectPestleAndMortar(void)
{
    OpenTalkWindow();
    ShowInstantTalkMessage(gText_LocationInteraction_InspectPestleAndMortar);
    CloseTalkWindow();
}
