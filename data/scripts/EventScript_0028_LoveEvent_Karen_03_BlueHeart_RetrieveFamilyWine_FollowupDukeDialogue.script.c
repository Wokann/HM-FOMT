#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0028_LoveEvent_Karen_03_BlueHeart_RetrieveFamilyWine_FollowupDukeDialogue.h"

void EventScript_0028_LoveEvent_Karen_03_BlueHeart_RetrieveFamilyWine_FollowupDukeDialogue(void)
{
    if (VarGet(VAR_KAREN_BLUE_HEART_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
    }
    SetEntityFacing(ENTITY_DUKE, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_DUKE_NORMAL);
    SetTalkNameplateCharacter(ENTITY_DUKE);
    ShowTalkMessage(gText_LoveEvent_Karen_03_BlueHeart_RetrieveFamilyWine_FollowupDukeDialogue);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_DUKE, FACING_LEFT);
    MarkNpcSpokenTo(ENTITY_DUKE);
}
