#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0027_LoveEvent_Karen_03_BlueHeart_RetrieveFamilyWine_FollowupSashaDialogue.h"

void EventScript_0027_LoveEvent_Karen_03_BlueHeart_RetrieveFamilyWine_FollowupSashaDialogue(void)
{
    if (VarGet(VAR_KAREN_BLUE_HEART_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
    }
    SetEntityFacing(ENTITY_SASHA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_SASHA_HAPPY);
    SetTalkNameplateCharacter(ENTITY_SASHA);
    ShowTalkMessage(gText_LoveEvent_Karen_03_BlueHeart_RetrieveFamilyWine_FollowupSashaDialogue);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_SASHA, FACING_RIGHT);
    MarkNpcSpokenTo(ENTITY_SASHA);
}
