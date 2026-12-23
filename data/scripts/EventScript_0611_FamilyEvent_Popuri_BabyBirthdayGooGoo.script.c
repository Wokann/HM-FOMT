#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0611_FamilyEvent_Popuri_BabyBirthdayGooGoo.h"

void EventScript_0611_FamilyEvent_Popuri_BabyBirthdayGooGoo(void)
{
    SetEntityFacing(ENTITY_CHILD, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_CHILD);
    SetTalkPortrait(TALK_PORTRAIT_CHILD_NORMAL);
    ShowTalkMessage(gText_FamilyEvent_Popuri_BabyBirthdayGooGoo);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_CHILD);
    SetEntityFacing(ENTITY_CHILD, FACING_DOWN);
}
