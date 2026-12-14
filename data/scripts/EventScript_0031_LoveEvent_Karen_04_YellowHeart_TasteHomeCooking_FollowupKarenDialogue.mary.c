#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0031_LoveEvent_Karen_04_YellowHeart_TasteHomeCooking_FollowupKarenDialogue.mary.h"

void EventScript_0031_LoveEvent_Karen_04_YellowHeart_TasteHomeCooking_FollowupKarenDialogue(void)
{
    if (VarGet(VAR_KAREN_YELLOW_HEART_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
    }
    SetEntityFacing(ENTITY_KAREN, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_KAREN_ANGRY);
    SetTalkNameplateCharacter(ENTITY_KAREN);
    ShowTalkHeartIndicator(ENTITY_KAREN);
    ShowTalkMessage(gText_LoveEvent_Karen_04_YellowHeart_TasteHomeCooking_FollowupKarenDialogue);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_KAREN, FACING_DOWN);
    MarkNpcSpokenTo(ENTITY_KAREN);
}
