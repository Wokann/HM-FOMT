#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0060_LoveEvent_Mary_02_PurpleHeart_FindMissingBook_FollowupMaryDialogue.mary.h"

void EventScript_0060_LoveEvent_Mary_02_PurpleHeart_FindMissingBook_FollowupMaryDialogue(void)
{
    if (VarGet(VAR_MARY_PURPLE_HEART_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
    }
    if (VarGet(VAR_MARY_PURPLE_HEART_EVENT_CHOICE) == MARY_PURPLE_HEART_RESPONSE_HELP_FIND_BOOK)
    {
        SetEntityFacing(ENTITY_MARY, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_MARY_HAPPY);
        SetTalkNameplateCharacter(ENTITY_MARY);
        ShowTalkHeartIndicator(ENTITY_MARY);
        ShowTalkMessage(gText_LoveEvent_Mary_02_PurpleHeart_HelpResponse_FollowupMaryContinuesWriting);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_MARY, FACING_LEFT);
        MarkNpcSpokenTo(ENTITY_MARY);
    }
    else
    {
        SetEntityFacing(ENTITY_MARY, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_MARY_ANGRY);
        SetTalkNameplateCharacter(ENTITY_MARY);
        ShowTalkHeartIndicator(ENTITY_MARY);
        ShowTalkMessage(gText_LoveEvent_Mary_02_PurpleHeart_RefusalResponse_FollowupMaryStillSearching);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_MARY, FACING_DOWN);
        MarkNpcSpokenTo(ENTITY_MARY);
    }
}
