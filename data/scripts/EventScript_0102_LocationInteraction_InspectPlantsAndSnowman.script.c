#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0102_LocationInteraction_InspectPlantsAndSnowman.h"

void EventScript_0102_LocationInteraction_InspectPlantsAndSnowman(void)
{
    OpenTalkWindow();
    if (VarGet(VAR_SEASON) == SEASON_WINTER)
    {
        if (VarGet(VAR_DAY) == DAY_01 && VarGet(VAR_HOUR) < 6)
        {
            ShowInstantTalkMessage(gText_LocationInteraction_InspectPlantsAndSnowman_Plants);
        }
        else
        {
            ShowInstantTalkMessage(gText_LocationInteraction_InspectPlantsAndSnowman_Snowman);
        }
    }
    else
    {
        ShowInstantTalkMessage(gText_LocationInteraction_InspectPlantsAndSnowman_Plants);
    }
    CloseTalkWindow();
}
