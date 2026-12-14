#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0719_NPCEvent_DukeAndManna_MissingJuiceArgument_FollowupDukeDialogue.h"

void EventScript_0719_NPCEvent_DukeAndManna_MissingJuiceArgument_FollowupDukeDialogue(void)
{
    SetEntityFacing(ENTITY_DUKE, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_DUKE);
    SetTalkPortrait(TALK_PORTRAIT_DUKE_NORMAL);
    ShowTalkMessage(gText_NPCEvent_DukeAndManna_MissingJuiceArgument_DukeApologizesForArgumentBeforePlayer);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_DUKE);
    SetEntityFacing(ENTITY_DUKE, FACING_LEFT);
    return;
}
