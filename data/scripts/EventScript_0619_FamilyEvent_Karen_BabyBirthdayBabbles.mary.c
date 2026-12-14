#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0619_FamilyEvent_Karen_BabyBirthdayBabbles.mary.h"

void EventScript_0619_FamilyEvent_Karen_BabyBirthdayBabbles(void)
{
    SetEntityFacing(ENTITY_CHILD, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_CHILD);
    SetTalkPortrait(TALK_PORTRAIT_BABY_NORMAL);
    ShowTalkMessage(gText_FamilyEvent_Karen_BabyBirthdayBabbles);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_CHILD);
    SetEntityFacing(ENTITY_CHILD, FACING_DOWN);
}
