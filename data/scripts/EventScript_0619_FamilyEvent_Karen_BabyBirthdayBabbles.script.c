#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0619_FamilyEvent_Karen_BabyBirthdayBabbles.h"

void EventScript_0619_FamilyEvent_Karen_BabyBirthdayBabbles(void)
{
    SetEntityFacing(ENTITY_CHILD, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_CHILD);
    SetTalkPortrait(TALK_PORTRAIT_CHILD_NORMAL);
    ShowTalkMessage(gText_FamilyEvent_Karen_BabyBirthdayBabbles);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_CHILD);
    SetEntityFacing(ENTITY_CHILD, FACING_DOWN);
}
