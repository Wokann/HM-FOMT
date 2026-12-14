#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0150_LocationInteraction_InspectZackHouseLilliaPhoto.h"

void EventScript_0150_LocationInteraction_InspectZackHouseLilliaPhoto(void)
{
    OpenTalkWindow();
    if (HasMetNpc(ENTITY_LILLIA) == FALSE)
    {
        ShowInstantTalkMessage(gText_LocationInteraction_InspectZackHouseLilliaPhoto_UnidentifiedBeforeMeetingLillia);
    }
    else
    {
        ShowInstantTalkMessage(gText_LocationInteraction_InspectZackHouseLilliaPhoto_IdentifiesLilliaAfterMeeting);
    }
    CloseTalkWindow();
}
