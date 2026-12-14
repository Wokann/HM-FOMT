#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0150_LocationInteraction_InspectZackHouseLilliaPhoto.mary.h"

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
