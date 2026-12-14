#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0675_FamilyEvent_Karen_ChildFirstSteps_FollowupKarenDialogue.mary.h"

void EventScript_0675_FamilyEvent_Karen_ChildFirstSteps_FollowupKarenDialogue(void)
{
    SetEntityFacing(ENTITY_KAREN, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_KAREN);
    SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
    ShowTalkHeartIndicator(ENTITY_KAREN);
    ShowTalkMessage(gText_FamilyEvent_Karen_ChildFirstSteps_FollowupKarenDialogue_KarenSaysBabiesGrowQuickly);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_KAREN);
    SetEntityFacing(ENTITY_KAREN, FACING_LEFT);
}
