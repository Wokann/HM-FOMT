#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0341_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice.mary.h"

void EventScript_0341_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice(void)
{
    int var_0;
    if (VarGet(VAR_POPURI_ANNIVERSARY_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_POPURI_NORMAL);
        SetTalkNameplateCharacter(ENTITY_POPURI);
        ShowTalkHeartIndicator(ENTITY_POPURI);
        ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_NickNameWhereAreYouGoing);
        CloseTalkWindow();
        return;
    }
    else
    {
        if (VarGet(VAR_ANN_ANNIVERSARY_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
        {
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_ANN_NORMAL);
            SetTalkNameplateCharacter(ENTITY_ANN);
            ShowTalkHeartIndicator(ENTITY_ANN);
            ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_NickNameWhereAreYouGoing);
            CloseTalkWindow();
            return;
        }
        else
        {
            if (VarGet(VAR_ELLI_ANNIVERSARY_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
            {
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_ELLI_NORMAL);
                SetTalkNameplateCharacter(ENTITY_ELLI);
                ShowTalkHeartIndicator(ENTITY_ELLI);
                ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_NickNameWhereAreYouGoing);
                CloseTalkWindow();
                return;
            }
            else
            {
                if (VarGet(VAR_KAREN_ANNIVERSARY_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
                {
                    OpenTalkWindow();
                    SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
                    SetTalkNameplateCharacter(ENTITY_KAREN);
                    ShowTalkHeartIndicator(ENTITY_KAREN);
                    ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_NickNameWhereAreYouGoing);
                    CloseTalkWindow();
                    return;
                }
                else
                {
                    if (VarGet(VAR_MARY_ANNIVERSARY_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
                    {
                        OpenTalkWindow();
                        SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
                        SetTalkNameplateCharacter(ENTITY_MARY);
                        ShowTalkHeartIndicator(ENTITY_MARY);
                        ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_NickNameWhereAreYouGoing);
                        CloseTalkWindow();
                        return;
                    }
                    else
                    {
                        if (VarGet(VAR_HARVEST_GODDESS_ANNIVERSARY_AND_BIRTHDAY_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
                        {
                            OpenTalkWindow();
                            SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_NORMAL);
                            SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
                            ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_PlayerWhereAreYouGoing);
                            CloseTalkWindow();
                            return;
                        }
                        else
                        {
                            if (VarGet(VAR_POPURI_CHILD_BIRTHDAY_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS || VarGet(VAR_POPURI_FAMILY_EVENT_CHILD_STAGE_1_STATE) == EVENT_LIFECYCLE_IN_PROGRESS || VarGet(VAR_POPURI_FAMILY_EVENT_CHILD_STAGE_2_STATE) == EVENT_LIFECYCLE_IN_PROGRESS || VarGet(VAR_POPURI_CHILD_FIRST_STEPS_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
                            {
                                OpenTalkWindow();
                                SetTalkPortrait(TALK_PORTRAIT_POPURI_NORMAL);
                                SetTalkNameplateCharacter(ENTITY_POPURI);
                                ShowTalkHeartIndicator(ENTITY_POPURI);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                                ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_NickNameWhereAreYouGoing);
#elif defined(REGION_US) || defined(REGION_EU)
                                ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_PlayerWhereAreYouGoing);
#elif defined(REGION_DE)
                                ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_NickNameWhereAreYouGoing_2);
#endif
                                CloseTalkWindow();
                                return;
                            }
                            else
                            {
                                if (VarGet(VAR_ANN_CHILD_BIRTHDAY_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS || VarGet(VAR_ANN_FAMILY_EVENT_CHILD_STAGE_1_STATE) == EVENT_LIFECYCLE_IN_PROGRESS || VarGet(VAR_ANN_FAMILY_EVENT_CHILD_STAGE_2_STATE) == EVENT_LIFECYCLE_IN_PROGRESS || VarGet(VAR_ANN_CHILD_FIRST_STEPS_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
                                {
                                    OpenTalkWindow();
                                    SetTalkPortrait(TALK_PORTRAIT_ANN_NORMAL);
                                    SetTalkNameplateCharacter(ENTITY_ANN);
                                    ShowTalkHeartIndicator(ENTITY_ANN);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                                    ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_NickNameWhereAreYouGoing);
#elif defined(REGION_US) || defined(REGION_EU)
                                    ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_PlayerWhereAreYouGoing);
#elif defined(REGION_DE)
                                    ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_NickNameWhereAreYouGoing_2);
#endif
                                    CloseTalkWindow();
                                    return;
                                }
                                else
                                {
                                    if (VarGet(VAR_ELLI_CHILD_BIRTHDAY_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS || VarGet(VAR_ELLI_FAMILY_EVENT_CHILD_STAGE_1_STATE) == EVENT_LIFECYCLE_IN_PROGRESS || VarGet(VAR_ELLI_FAMILY_EVENT_CHILD_STAGE_2_STATE) == EVENT_LIFECYCLE_IN_PROGRESS || VarGet(VAR_ELLI_CHILD_FIRST_STEPS_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
                                    {
                                        OpenTalkWindow();
                                        SetTalkPortrait(TALK_PORTRAIT_ELLI_NORMAL);
                                        SetTalkNameplateCharacter(ENTITY_ELLI);
                                        ShowTalkHeartIndicator(ENTITY_ELLI);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                                        ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_NickNameWhereAreYouGoing);
#elif defined(REGION_US) || defined(REGION_EU)
                                        ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_PlayerWhereAreYouGoing);
#elif defined(REGION_DE)
                                        ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_NickNameWhereAreYouGoing_2);
#endif
                                        CloseTalkWindow();
                                        return;
                                    }
                                    else
                                    {
                                        if (VarGet(VAR_KAREN_CHILD_BIRTHDAY_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS || VarGet(VAR_KAREN_FAMILY_EVENT_CHILD_STAGE_1_STATE) == EVENT_LIFECYCLE_IN_PROGRESS || VarGet(VAR_KAREN_FAMILY_EVENT_CHILD_STAGE_2_STATE) == EVENT_LIFECYCLE_IN_PROGRESS || VarGet(VAR_KAREN_CHILD_FIRST_STEPS_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
                                        {
                                            OpenTalkWindow();
                                            SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
                                            SetTalkNameplateCharacter(ENTITY_KAREN);
                                            ShowTalkHeartIndicator(ENTITY_KAREN);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                                            ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_NickNameWhereAreYouGoing);
#elif defined(REGION_US) || defined(REGION_EU)
                                            ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_PlayerWhereAreYouGoing);
#elif defined(REGION_DE)
                                            ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_NickNameWhereAreYouGoing_2);
#endif
                                            CloseTalkWindow();
                                            return;
                                        }
                                        else
                                        {
                                            if (VarGet(VAR_MARY_CHILD_BIRTHDAY_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS || VarGet(VAR_MARY_FAMILY_EVENT_CHILD_STAGE_1_STATE) == EVENT_LIFECYCLE_IN_PROGRESS || VarGet(VAR_MARY_FAMILY_EVENT_CHILD_STAGE_2_STATE) == EVENT_LIFECYCLE_IN_PROGRESS || VarGet(VAR_MARY_CHILD_FIRST_STEPS_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
                                            {
                                                OpenTalkWindow();
                                                SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
                                                SetTalkNameplateCharacter(ENTITY_MARY);
                                                ShowTalkHeartIndicator(ENTITY_MARY);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                                                ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_NickNameWhereAreYouGoing);
#elif defined(REGION_US) || defined(REGION_EU)
                                                ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_PlayerWhereAreYouGoing);
#elif defined(REGION_DE)
                                                ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_NickNameWhereAreYouGoing_2);
#endif
                                                CloseTalkWindow();
                                                return;
                                            }
                                            else
                                            {
                                                if (VarGet(VAR_HARVEST_GODDESS_CHILD_BIRTHDAY_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS || VarGet(VAR_HARVEST_GODDESS_FAMILY_EVENING_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS || VarGet(VAR_HARVEST_GODDESS_PLAYER_BIRTHDAY_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
                                                {
                                                    OpenTalkWindow();
                                                    SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_NORMAL);
                                                    SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
                                                    ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_PlayerWhereAreYouGoing);
                                                    CloseTalkWindow();
                                                    return;
                                                }
                                                else
                                                {
                                                    if (VarGet(VAR_HARVEST_GODDESS_CHILD_FIRST_STEPS_EVENT_STATE) == EVENT_LIFECYCLE_IN_PROGRESS)
                                                    {
                                                        OpenTalkWindow();
                                                        ShowTalkMessage(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_YouCantTakeYourEyesOff);
                                                        CloseTalkWindow();
                                                        return;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    OpenTalkWindow();
    var_0 = ShowTalkPromptWith2Choices(gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_ChoiceTakeBath, gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_Yes, gText_LocationInteraction_FarmhouseBathroomUseAndFamilyExitChoice_No);
    CloseTalkWindow();
    if (var_0 == PROMPT_CHOICE_OPTION_2)
    {
        return;
    }
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_OPEN_DOOR);
    OpenDoor(DOOR_FARMHOUSE_BATHROOM);
    if (IsPlayerHoldingNothing() == TRUE)
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_HOLDING_ITEM);
    }
    MoveEntityXTo(ENTITY_PLAYER, X(20), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_PLAYER);
    MoveEntityYTo(ENTITY_PLAYER, Y(52), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_PLAYER);
    if (IsPlayerHoldingNothing() == TRUE)
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_CLOSE_DOOR);
    ChangePlayerStaminaAndFatigue(20, mary_negated_int(-20));
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_WATERING_CAN_POUR);
    WaitFrames(10);
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_WATERING_CAN_POUR);
    WaitFrames(10);
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_WATERING_CAN_POUR);
    WaitFrames(120);
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_THROWN_ITEM_LANDS);
    WaitFrames(60);
    if (VarGet(VAR_HOUR) == 5 && VarGet(VAR_MINUTE) >= 30)
    {
        CloseDoor(DOOR_FARMHOUSE_BATHROOM);
        SetGameTime(6, 0);
        ClearPreservedPlayerLocation();
        ChangePlayerStaminaAndFatigue(0, 10);
        JumpToScript(EventScript_0980_SystemEvent_AdvanceToNextDay);
    }
    else
    {
        if (VarGet(VAR_MINUTE) >= 30)
        {
            if (VarGet(VAR_HOUR) == 23)
            {
                SetGameTime(0, VarGet(VAR_MINUTE) - 30);
            }
            else
            {
                SetGameTime(VarGet(VAR_HOUR) + 1, VarGet(VAR_MINUTE) - 30);
            }
        }
        else
        {
            SetGameTime(VarGet(VAR_HOUR), VarGet(VAR_MINUTE) + 30);
        }
    }
    SetEntityPosition(ENTITY_PLAYER, X(20), Y(52), FACING_DOWN);
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_OPEN_DOOR);
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    if (IsPlayerHoldingNothing() == TRUE)
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_HOLDING_ITEM);
    }
    MoveEntityYTo(ENTITY_PLAYER, Y(64), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_PLAYER);
    CloseDoor(DOOR_FARMHOUSE_BATHROOM);
}
