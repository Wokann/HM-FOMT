#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0041_LoveEvent_Popuri_04_YellowHeart_ResolveFamilyArgument_FollowupPopuriDialogue.mary.h"

void EventScript_0041_LoveEvent_Popuri_04_YellowHeart_ResolveFamilyArgument_FollowupPopuriDialogue(void)
{
    if (VarGet(VAR_POPURI_YELLOW_HEART_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
        if (VarGet(VAR_POPURI_YELLOW_HEART_EVENT_CHOICE) == POPURI_YELLOW_HEART_CHOICE_SUPPORT_POPURI)
        {
            SetEntityFacing(ENTITY_POPURI, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_POPURI_BLUSHING);
            SetTalkNameplateCharacter(ENTITY_POPURI);
            ShowTalkHeartIndicator(ENTITY_POPURI);
            ShowTalkMessage(gText_LoveEvent_Popuri_04_YellowHeart_ResolveFamilyArgument_FollowupPopuri_SupportPopuri);
            CloseTalkWindow();
            SetEntityFacing(ENTITY_POPURI, FACING_DOWN);
            MarkNpcSpokenTo(ENTITY_POPURI);
        }
        else
        {
            if (VarGet(VAR_POPURI_YELLOW_HEART_EVENT_CHOICE) == POPURI_YELLOW_HEART_CHOICE_SUPPORT_RICK)
            {
                SetEntityFacing(ENTITY_POPURI, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_POPURI_ANGRY);
                SetTalkNameplateCharacter(ENTITY_POPURI);
                ShowTalkHeartIndicator(ENTITY_POPURI);
                ShowTalkMessage(gText_LoveEvent_Popuri_04_YellowHeart_ResolveFamilyArgument_FollowupPopuri_SupportRick);
                CloseTalkWindow();
                SetEntityFacing(ENTITY_POPURI, FACING_RIGHT);
                MarkNpcSpokenTo(ENTITY_POPURI);
            }
            else
            {
                SetEntityFacing(ENTITY_POPURI, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_POPURI_NORMAL);
                SetTalkNameplateCharacter(ENTITY_POPURI);
                ShowTalkHeartIndicator(ENTITY_POPURI);
                ShowTalkMessage(gText_LoveEvent_Popuri_04_YellowHeart_ResolveFamilyArgument_FollowupPopuri_SympathizeWithLillia);
                CloseTalkWindow();
                SetEntityFacing(ENTITY_POPURI, FACING_UP);
                MarkNpcSpokenTo(ENTITY_POPURI);
            }
        }
    }
}
