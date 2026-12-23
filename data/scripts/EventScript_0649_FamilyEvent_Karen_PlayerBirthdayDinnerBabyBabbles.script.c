#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0649_FamilyEvent_Karen_PlayerBirthdayDinnerBabyBabbles.h"

void EventScript_0649_FamilyEvent_Karen_PlayerBirthdayDinnerBabyBabbles(void)
{
    if (VarGet(VAR_KAREN_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED)
    {
        if (VarGet(VAR_CHILD_AGE_DAYS) >= CHILD_AGE_DAYS_PRE_WALKING_STAGE_START)
        {
            SetEntityFacing(ENTITY_CHILD, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_CHILD);
            SetTalkPortrait(TALK_PORTRAIT_CHILD_NORMAL);
            ShowTalkMessage(gText_FamilyEvent_Karen_PlayerBirthdayDinnerBabyBabbles);
            CloseTalkWindow();
            MarkNpcSpokenTo(ENTITY_CHILD);
            SetEntityFacing(ENTITY_CHILD, FACING_DOWN);
        }
        else
        {
            return;
        }
    }
}
