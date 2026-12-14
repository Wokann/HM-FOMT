#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0909_RivalEvent_AnnAndCliff_02_BlueHeart_ChurchFriendshipRequest_FollowupCliffDialogue.mary.h"

void EventScript_0909_RivalEvent_AnnAndCliff_02_BlueHeart_ChurchFriendshipRequest_FollowupCliffDialogue(void)
{
    SetEntityFacing(ENTITY_CLIFF, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_CLIFF_SURPRISED);
    SetTalkNameplateCharacter(ENTITY_CLIFF);
    ShowTalkMessage(gText_RivalEvent_AnnAndCliff_02_BlueHeart_ChurchFriendshipRequest_FollowupCliffDialogue_CliffIsConfusedByCartersRequest);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_CLIFF, FACING_DOWN);
    MarkNpcSpokenTo(ENTITY_CLIFF);
}
