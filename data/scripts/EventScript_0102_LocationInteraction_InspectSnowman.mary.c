#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0102_LocationInteraction_InspectSnowman.mary.h"

void EventScript_0102_LocationInteraction_InspectSnowman(void)
{
    OpenTalkWindow();
    if (VarGet(VAR_SEASON) == SEASON_WINTER)
    {
        if (VarGet(VAR_DAY) == DAY_01 && VarGet(VAR_HOUR) < 6)
        {
            ShowInstantTalkMessage(gText_LocationInteraction_InspectSnowman_Plants);
        }
        else
        {
            ShowInstantTalkMessage(gText_LocationInteraction_InspectSnowman_Snowman);
        }
    }
    else
    {
        ShowInstantTalkMessage(gText_LocationInteraction_InspectSnowman_Plants);
    }
    CloseTalkWindow();
}
