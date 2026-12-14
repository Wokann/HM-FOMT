#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0058_LoveEvent_Mary_01_BlackHeart_LibraryIntroduction_FollowupMaryDialogue.mary.h"

void EventScript_0058_LoveEvent_Mary_01_BlackHeart_LibraryIntroduction_FollowupMaryDialogue(void)
{
    if (VarGet(VAR_MARY_BLACK_HEART_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
    }
    SetEntityFacing(ENTITY_MARY, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
    SetTalkNameplateCharacter(ENTITY_MARY);
    ShowTalkHeartIndicator(ENTITY_MARY);
    ShowTalkMessage(gText_LoveEvent_Mary_01_BlackHeart_LibraryIntroduction_FollowupMaryDialogue);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_MARY, FACING_LEFT);
    MarkNpcSpokenTo(ENTITY_MARY);
}
