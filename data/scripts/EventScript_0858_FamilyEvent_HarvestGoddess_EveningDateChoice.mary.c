#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0858_FamilyEvent_HarvestGoddess_EveningDateChoice.mary.h"

void EventScript_0858_FamilyEvent_HarvestGoddess_EveningDateChoice(void)
{
    int var_0;
    SetEntityFacing(ENTITY_HARVEST_GODDESS, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    MarkNpcSpokenTo(ENTITY_HARVEST_GODDESS);
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
    SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_NORMAL);
    ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_WorkCompletionPrompt);
    CloseTalkWindow();
    OpenTalkWindow();
    var_0 = Show2TalkChoices(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_ChoiceFinishedWork, gText_FamilyEvent_HarvestGoddess_EveningDateChoice_ChoiceStillWorking);
    switch (var_0)
    {
        case CHOICE_OPTION_1:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
            SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_NORMAL);
            ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_DateQuestion);
            CloseTalkWindow();
            OpenTalkWindow();
            if (VarGet(VAR_HARVEST_GODDESS_CHILDBIRTH_EVENT_STATE) == EVENT_LIFECYCLE_NOT_STARTED)
            {
#if defined(BUGFIX) || defined(REGION_JP)
                var_0 = Show3TalkChoices(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_ChoiceWeddingAnniversary, gText_FamilyEvent_HarvestGoddess_EveningDateChoice_ChoicePlayerBirthday, gText_FamilyEvent_HarvestGoddess_EveningDateChoice_ChoiceHarvestGoddessBirthday);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
                var_0 = Show3TalkChoices(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_ChoiceHarvestGoddessBirthday, gText_FamilyEvent_HarvestGoddess_EveningDateChoice_ChoiceWeddingAnniversary, gText_FamilyEvent_HarvestGoddess_EveningDateChoice_ChoicePlayerBirthday);
#endif
                switch (var_0)
                {
                    case CHOICE_OPTION_1:
                        AddMarriageCandidateLove(ENTITY_HARVEST_GODDESS, mary_negated_int(-2000));
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
                        SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_ANGRY);
                        ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_IncorrectWeddingAnniversaryResponse);
                        CloseTalkWindow();
                        WaitFrames(60);
                        PlaySoundSequence(AUDIO_START, AUDIO_SFX_HARVEST_GODDESS_APPEARS);
                        SetEntityPosition(ENTITY_SCRIPT_VISUAL_EFFECT_SLOT_0, X(GetEntityX(ENTITY_HARVEST_GODDESS)), Y(GetEntityY(ENTITY_HARVEST_GODDESS) + 2), FACING_DOWN);
                        SetEntityAuxRenderProfile(ENTITY_SCRIPT_VISUAL_EFFECT_SLOT_0, ENTITY_AUX_RENDER_DISABLED);
                        SetEntityAnimation(ENTITY_SCRIPT_VISUAL_EFFECT_SLOT_0, ANIMATION_HARVEST_GODDESS_APPEAR_DISAPPEAR_EFFECT);
                        FadeInScreenWithoutSceneHook(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_FAST);
                        FadeInScreenWithoutSceneHook(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_FAST);
                        FadeOutScreen(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_NORMAL);
                        MoveEntityOffMap(ENTITY_SCRIPT_VISUAL_EFFECT_SLOT_0);
                        MoveEntityOffMap(ENTITY_HARVEST_GODDESS);
                        WaitFrames(30);
                        FadeInScreen(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_NORMAL);
                        WaitFrames(60);
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_PlayerRegretsIncorrectAnswer);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_HARVEST_GODDESS);
                        VarSet(VAR_HARVEST_GODDESS_FAMILY_EVENING_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                    case CHOICE_OPTION_2:
                        AddMarriageCandidateLove(ENTITY_HARVEST_GODDESS, mary_negated_int(-2000));
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
                        SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_ANGRY);
                        ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_IncorrectPlayerBirthdayResponse);
                        CloseTalkWindow();
                        WaitFrames(60);
                        PlaySoundSequence(AUDIO_START, AUDIO_SFX_HARVEST_GODDESS_APPEARS);
                        SetEntityPosition(ENTITY_SCRIPT_VISUAL_EFFECT_SLOT_0, X(GetEntityX(ENTITY_HARVEST_GODDESS)), Y(GetEntityY(ENTITY_HARVEST_GODDESS) + 2), FACING_DOWN);
                        SetEntityAuxRenderProfile(ENTITY_SCRIPT_VISUAL_EFFECT_SLOT_0, ENTITY_AUX_RENDER_DISABLED);
                        SetEntityAnimation(ENTITY_SCRIPT_VISUAL_EFFECT_SLOT_0, ANIMATION_HARVEST_GODDESS_APPEAR_DISAPPEAR_EFFECT);
                        FadeInScreenWithoutSceneHook(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_FAST);
                        FadeInScreenWithoutSceneHook(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_FAST);
                        FadeOutScreen(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_NORMAL);
                        MoveEntityOffMap(ENTITY_SCRIPT_VISUAL_EFFECT_SLOT_0);
                        MoveEntityOffMap(ENTITY_HARVEST_GODDESS);
                        WaitFrames(30);
                        FadeInScreen(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_NORMAL);
                        WaitFrames(60);
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_PlayerRegretsIncorrectAnswer);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_HARVEST_GODDESS);
                        VarSet(VAR_HARVEST_GODDESS_FAMILY_EVENING_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                    case CHOICE_OPTION_3:
                        AddMarriageCandidateLove(ENTITY_HARVEST_GODDESS, 3000);
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
                        SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_HAPPY);
                        ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_CorrectHarvestGoddessBirthdayResponse);
                        CloseTalkWindow();
                        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
                        WaitFrames(60);
                        if (IsPlayerHoldingNothing())
                        {
                            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
                        }
                        else
                        {
                            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
                        }
                        WaitFrames(60);
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
                        SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_NORMAL);
                        ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_HarvestGoddessDiscussesFutureChild);
                        CloseTalkWindow();
                        WaitFrames(60);
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_PlayerReflectsOnCelebration);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_HARVEST_GODDESS);
                        VarSet(VAR_HARVEST_GODDESS_FAMILY_EVENING_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                }
            }
            else
            {
                var_0 = Show3TalkChoices(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_ChoicePlayerBirthday, gText_FamilyEvent_HarvestGoddess_EveningDateChoice_ChoiceHarvestGoddessBirthday, gText_FamilyEvent_HarvestGoddess_EveningDateChoice_ChoiceChildBirthday);
                switch (var_0)
                {
                    case CHOICE_OPTION_1:
                        AddMarriageCandidateLove(ENTITY_HARVEST_GODDESS, mary_negated_int(-2000));
                        AddNpcFriendship(ENTITY_CHILD, mary_negated_int(-10));
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
                        SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_ANGRY);
                        ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_IncorrectPlayerBirthdayResponse);
                        CloseTalkWindow();
                        WaitFrames(60);
                        PlaySoundSequence(AUDIO_START, AUDIO_SFX_HARVEST_GODDESS_APPEARS);
                        SetEntityPosition(ENTITY_SCRIPT_VISUAL_EFFECT_SLOT_0, X(GetEntityX(ENTITY_HARVEST_GODDESS)), Y(GetEntityY(ENTITY_HARVEST_GODDESS) + 2), FACING_DOWN);
                        SetEntityAuxRenderProfile(ENTITY_SCRIPT_VISUAL_EFFECT_SLOT_0, ENTITY_AUX_RENDER_DISABLED);
                        SetEntityAnimation(ENTITY_SCRIPT_VISUAL_EFFECT_SLOT_0, ANIMATION_HARVEST_GODDESS_APPEAR_DISAPPEAR_EFFECT);
                        FadeInScreenWithoutSceneHook(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_FAST);
                        FadeInScreenWithoutSceneHook(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_FAST);
                        FadeOutScreen(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_NORMAL);
                        MoveEntityOffMap(ENTITY_SCRIPT_VISUAL_EFFECT_SLOT_0);
                        MoveEntityOffMap(ENTITY_HARVEST_GODDESS);
                        WaitFrames(30);
                        FadeInScreen(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_NORMAL);
                        WaitFrames(60);
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_PlayerRegretsIncorrectAnswer);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_HARVEST_GODDESS);
                        ClearEntityEventScript(ENTITY_CHILD);
                        VarSet(VAR_HARVEST_GODDESS_FAMILY_EVENING_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                    case CHOICE_OPTION_2:
                        AddMarriageCandidateLove(ENTITY_HARVEST_GODDESS, 3000);
                        AddNpcFriendship(ENTITY_CHILD, 20);
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
                        SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_HAPPY);
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
                        ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_CorrectHarvestGoddessBirthdayResponse);
#elif defined(REGION_DE)
                        ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_CorrectHarvestGoddessBirthdayResponse_2);
#endif
                        CloseTalkWindow();
                        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
                        WaitFrames(60);
                        if (IsPlayerHoldingNothing())
                        {
                            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
                        }
                        else
                        {
                            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
                        }
                        WaitFrames(60);
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
                        SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_NORMAL);
                        ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_HarvestGoddessJokesAboutHerAge);
                        CloseTalkWindow();
                        WaitFrames(60);
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_PlayerReflectsOnCelebration);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_HARVEST_GODDESS);
                        ClearEntityEventScript(ENTITY_CHILD);
                        VarSet(VAR_HARVEST_GODDESS_FAMILY_EVENING_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                    case CHOICE_OPTION_3:
                        AddMarriageCandidateLove(ENTITY_HARVEST_GODDESS, mary_negated_int(-2000));
                        AddNpcFriendship(ENTITY_CHILD, mary_negated_int(-10));
                        CloseTalkWindow();
                        OpenTalkWindow();
                        SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
                        SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_ANGRY);
                        ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_IncorrectChildBirthdayResponse);
                        CloseTalkWindow();
                        WaitFrames(60);
                        PlaySoundSequence(AUDIO_START, AUDIO_SFX_HARVEST_GODDESS_APPEARS);
                        SetEntityPosition(ENTITY_SCRIPT_VISUAL_EFFECT_SLOT_0, X(GetEntityX(ENTITY_HARVEST_GODDESS)), Y(GetEntityY(ENTITY_HARVEST_GODDESS) + 2), FACING_DOWN);
                        SetEntityAuxRenderProfile(ENTITY_SCRIPT_VISUAL_EFFECT_SLOT_0, ENTITY_AUX_RENDER_DISABLED);
                        SetEntityAnimation(ENTITY_SCRIPT_VISUAL_EFFECT_SLOT_0, ANIMATION_HARVEST_GODDESS_APPEAR_DISAPPEAR_EFFECT);
                        FadeInScreenWithoutSceneHook(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_FAST);
                        FadeInScreenWithoutSceneHook(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_FAST);
                        FadeOutScreen(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_NORMAL);
                        MoveEntityOffMap(ENTITY_SCRIPT_VISUAL_EFFECT_SLOT_0);
                        MoveEntityOffMap(ENTITY_HARVEST_GODDESS);
                        WaitFrames(30);
                        FadeInScreen(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_NORMAL);
                        WaitFrames(60);
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        RemoveEventIcon(EVENT_ICON_SLOT_0);
                        RemoveEventIcon(EVENT_ICON_SLOT_1);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_PlayerRegretsIncorrectAnswer);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_HARVEST_GODDESS);
                        ClearEntityEventScript(ENTITY_CHILD);
                        VarSet(VAR_HARVEST_GODDESS_FAMILY_EVENING_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
                        JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
                        break;
                }
            }
        case CHOICE_OPTION_2:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
            SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_NORMAL);
            ShowTalkMessage(gText_FamilyEvent_HarvestGoddess_EveningDateChoice_StillWorkingResponse);
            CloseTalkWindow();
            break;
    }
    SetEntityFacing(ENTITY_HARVEST_GODDESS, FACING_DOWN);
}
