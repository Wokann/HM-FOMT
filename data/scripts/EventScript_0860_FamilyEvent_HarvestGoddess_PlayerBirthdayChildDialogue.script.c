#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0860_FamilyEvent_HarvestGoddess_PlayerBirthdayChildDialogue.h"

void EventScript_0860_FamilyEvent_HarvestGoddess_PlayerBirthdayChildDialogue(void)
{
    if (VarGet(VAR_HARVEST_GODDESS_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED)
    {
        if (VarGet(VAR_CHILD_AGE_DAYS) >= CHILD_AGE_DAYS_FAMILY_SCENE_AND_INJURY_EVENT_START)
        {
            SetEntityFacing(ENTITY_CHILD, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_CHILD);
            SetTalkPortrait(TALK_PORTRAIT_BABY_NORMAL);
            ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_PlayerBirthdayChildDialogue_ChildResponse);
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
