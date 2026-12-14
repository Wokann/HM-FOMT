#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0032_LoveEvent_Karen_04_YellowHeart_TasteHomeCooking_FollowupSashaDialogue.mary.h"

void EventScript_0032_LoveEvent_Karen_04_YellowHeart_TasteHomeCooking_FollowupSashaDialogue(void)
{
    if (VarGet(VAR_KAREN_YELLOW_HEART_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
    }
    SetEntityFacing(ENTITY_SASHA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_SASHA_AFRAID);
    SetTalkNameplateCharacter(ENTITY_SASHA);
    ShowTalkMessage(gText_LoveEvent_Karen_04_YellowHeart_TasteHomeCooking_FollowupSashaDialogue);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_SASHA, FACING_UP);
    MarkNpcSpokenTo(ENTITY_SASHA);
}
