#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0042_LoveEvent_Popuri_04_YellowHeart_ResolveFamilyArgument_FollowupLilliaDialogue.mary.h"

void EventScript_0042_LoveEvent_Popuri_04_YellowHeart_ResolveFamilyArgument_FollowupLilliaDialogue(void)
{
    if (VarGet(VAR_POPURI_YELLOW_HEART_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
        if (VarGet(VAR_POPURI_YELLOW_HEART_EVENT_CHOICE) == POPURI_YELLOW_HEART_CHOICE_SUPPORT_POPURI || VarGet(VAR_POPURI_YELLOW_HEART_EVENT_CHOICE) == POPURI_YELLOW_HEART_CHOICE_SYMPATHIZE_WITH_LILLIA)
        {
            SetEntityFacing(ENTITY_LILLIA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_LILLIA_HAPPY);
            SetTalkNameplateCharacter(ENTITY_LILLIA);
            ShowTalkMessage(gText_LoveEvent_Popuri_04_YellowHeart_ResolveFamilyArgument_FollowupLillia_ArgumentResolved);
            CloseTalkWindow();
            SetEntityFacing(ENTITY_LILLIA, FACING_DOWN);
            MarkNpcSpokenTo(ENTITY_LILLIA);
        }
        else
        {
            SetEntityFacing(ENTITY_LILLIA, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_LILLIA_AFRAID);
            SetTalkNameplateCharacter(ENTITY_LILLIA);
            ShowTalkMessage(gText_LoveEvent_Popuri_04_YellowHeart_ResolveFamilyArgument_FollowupLillia_SupportRickConcern);
            CloseTalkWindow();
            SetEntityFacing(ENTITY_LILLIA, FACING_DOWN);
            MarkNpcSpokenTo(ENTITY_LILLIA);
        }
    }
}
