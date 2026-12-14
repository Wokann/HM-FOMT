#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0040_LoveEvent_Popuri_04_YellowHeart_ResolveFamilyArgument_FollowupRickDialogue.mary.h"

void EventScript_0040_LoveEvent_Popuri_04_YellowHeart_ResolveFamilyArgument_FollowupRickDialogue(void)
{
    if (VarGet(VAR_POPURI_YELLOW_HEART_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
        if (VarGet(VAR_POPURI_YELLOW_HEART_EVENT_CHOICE) == POPURI_YELLOW_HEART_CHOICE_SUPPORT_POPURI)
        {
            SetEntityFacing(ENTITY_RICK, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_RICK_ANGRY);
            SetTalkNameplateCharacter(ENTITY_RICK);
            ShowTalkMessage(gText_LoveEvent_Popuri_04_YellowHeart_ResolveFamilyArgument_FollowupRick_SupportPopuri);
            CloseTalkWindow();
            SetEntityFacing(ENTITY_RICK, FACING_LEFT);
            MarkNpcSpokenTo(ENTITY_RICK);
        }
        else
        {
            if (VarGet(VAR_POPURI_YELLOW_HEART_EVENT_CHOICE) == POPURI_YELLOW_HEART_CHOICE_SUPPORT_RICK)
            {
                SetEntityFacing(ENTITY_RICK, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_RICK_HAPPY);
                SetTalkNameplateCharacter(ENTITY_RICK);
                ShowTalkMessage(gText_LoveEvent_Popuri_04_YellowHeart_ResolveFamilyArgument_FollowupRick_SupportRick);
                CloseTalkWindow();
                SetEntityFacing(ENTITY_RICK, FACING_LEFT);
                MarkNpcSpokenTo(ENTITY_RICK);
            }
            else
            {
                SetEntityFacing(ENTITY_RICK, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_RICK_NORMAL);
                SetTalkNameplateCharacter(ENTITY_RICK);
                ShowTalkMessage(gText_LoveEvent_Popuri_04_YellowHeart_ResolveFamilyArgument_FollowupRick_SympathizeWithLillia);
                CloseTalkWindow();
                SetEntityFacing(ENTITY_RICK, FACING_UP);
                MarkNpcSpokenTo(ENTITY_RICK);
            }
        }
    }
}
