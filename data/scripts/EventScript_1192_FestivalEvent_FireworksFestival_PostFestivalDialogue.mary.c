#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1192_FestivalEvent_FireworksFestival_PostFestivalDialogue.mary.h"

void EventScript_1192_FestivalEvent_FireworksFestival_PostFestivalDialogue(void)
{
    ChangeMap(MAP_MINERAL_BEACH, X(385), Y(124));
    PlayBGM(AUDIO_START_WEAK, AUDIO_AMBIENCE_BEACH);
    SetEntityPosition(ENTITY_PLAYER, X(385), Y(124), FACING_RIGHT);
    if (VarGet(VAR_FIREWORKS_FESTIVAL_PARTNER) == FESTIVAL_FIREWORKS_PARTNER_KAREN)
    {
        SetEntityPosition(ENTITY_KAREN, X(385), Y(142), FACING_RIGHT);
        SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_IDLE);
    }
    else
    {
        if (VarGet(VAR_FIREWORKS_FESTIVAL_PARTNER) == FESTIVAL_FIREWORKS_PARTNER_POPURI)
        {
            SetEntityPosition(ENTITY_POPURI, X(385), Y(142), FACING_RIGHT);
            SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_IDLE);
        }
        else
        {
            if (VarGet(VAR_FIREWORKS_FESTIVAL_PARTNER) == FESTIVAL_FIREWORKS_PARTNER_MARY)
            {
                SetEntityPosition(ENTITY_MARY, X(385), Y(142), FACING_RIGHT);
                SetEntityAnimation(ENTITY_MARY, ANIMATION_MARY_IDLE);
            }
            else
            {
                if (VarGet(VAR_FIREWORKS_FESTIVAL_PARTNER) == FESTIVAL_FIREWORKS_PARTNER_ELLI)
                {
                    SetEntityPosition(ENTITY_ELLI, X(385), Y(142), FACING_RIGHT);
                    SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
                }
                else
                {
                    if (VarGet(VAR_FIREWORKS_FESTIVAL_PARTNER) == FESTIVAL_FIREWORKS_PARTNER_ANN)
                    {
                        SetEntityPosition(ENTITY_ANN, X(385), Y(142), FACING_RIGHT);
                        SetEntityAnimation(ENTITY_ANN, ANIMATION_ANN_IDLE);
                    }
                }
            }
        }
    }
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
    WaitFrames(60 * 3);
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
    FlashScreenColor(31, 0, 0);
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
    WaitFrames(60 * 3);
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
    FlashScreenColor(0, 0, 31);
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
    WaitFrames(60 * 3);
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
    FlashScreenColor(0, 31, 0);
    if (VarGet(VAR_FIREWORKS_FESTIVAL_PARTNER) == FESTIVAL_FIREWORKS_PARTNER_KAREN)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
        SetTalkNameplateCharacter(ENTITY_KAREN);
        ShowTalkHeartIndicator(ENTITY_KAREN);
        ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_IJustLoveFireworksTheyreSo);
        CloseTalkWindow();
        PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
        WaitFrames(60 * 3);
        PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
        FlashScreenColor(31, 0, 0);
        PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
        WaitFrames(60 * 3);
        PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
        FlashScreenColor(0, 0, 31);
        PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
        WaitFrames(60 * 3);
        PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
        FlashScreenColor(0, 31, 0);
        if (VarGet(VAR_KAREN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
        {
            SetEntityFacing(ENTITY_KAREN, FACING_UP);
            SetEntityFacing(ENTITY_PLAYER, FACING_DOWN);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
            SetTalkNameplateCharacter(ENTITY_KAREN);
            ShowTalkHeartIndicator(ENTITY_KAREN);
            ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_WasntTheFinaleGrandNobodyCould);
            CloseTalkWindow();
            FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            OpenTalkWindow();
            ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_ILoveWatchingFireworksFromMineral);
            CloseTalkWindow();
            DisableScriptedNpcControl();
            ClearEntityEventScript(ENTITY_ELLI);
            ClearEntityEventScript(ENTITY_DOCTOR);
            ClearEntityEventScript(ENTITY_GRAY);
            ClearEntityEventScript(ENTITY_ANN);
            ClearEntityEventScript(ENTITY_CLIFF);
            ClearEntityEventScript(ENTITY_KAREN);
            ClearEntityEventScript(ENTITY_KAI);
            ClearEntityEventScript(ENTITY_MARY);
            ClearEntityEventScript(ENTITY_RICK);
            ClearEntityEventScript(ENTITY_POPURI);
            VarSet(VAR_FIREWORKS_FESTIVAL_ACTIVE, FESTIVAL_PHASE_ADVANCED);
        }
        else
        {
            FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            OpenTalkWindow();
            ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_ILoveWatchingFireworksFromMineral);
            CloseTalkWindow();
            DisableScriptedNpcControl();
            DisableScriptedNpcControl();
            ClearEntityEventScript(ENTITY_ELLI);
            ClearEntityEventScript(ENTITY_DOCTOR);
            ClearEntityEventScript(ENTITY_GRAY);
            ClearEntityEventScript(ENTITY_ANN);
            ClearEntityEventScript(ENTITY_CLIFF);
            ClearEntityEventScript(ENTITY_KAREN);
            ClearEntityEventScript(ENTITY_KAI);
            ClearEntityEventScript(ENTITY_MARY);
            ClearEntityEventScript(ENTITY_RICK);
            ClearEntityEventScript(ENTITY_POPURI);
            VarSet(VAR_FIREWORKS_FESTIVAL_ACTIVE, FESTIVAL_PHASE_ADVANCED);
        }
    }
    else
    {
        if (VarGet(VAR_FIREWORKS_FESTIVAL_PARTNER) == FESTIVAL_FIREWORKS_PARTNER_POPURI)
        {
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_POPURI_ANGRY);
            SetTalkNameplateCharacter(ENTITY_POPURI);
            ShowTalkHeartIndicator(ENTITY_POPURI);
            ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_IWonderHowTheyMakeAll);
            CloseTalkWindow();
            PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
            WaitFrames(60 * 3);
            PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
            FlashScreenColor(31, 0, 0);
            PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
            WaitFrames(60 * 3);
            PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
            FlashScreenColor(0, 0, 31);
            PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
            WaitFrames(60 * 3);
            PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
            FlashScreenColor(0, 31, 0);
            if (VarGet(VAR_POPURI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
            {
                SetEntityFacing(ENTITY_POPURI, FACING_UP);
                SetEntityFacing(ENTITY_PLAYER, FACING_DOWN);
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_POPURI_HAPPY);
                SetTalkNameplateCharacter(ENTITY_POPURI);
                ShowTalkHeartIndicator(ENTITY_POPURI);
                ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_RegretsFireworksEnded);
                CloseTalkWindow();
                FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                OpenTalkWindow();
                ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_ILoveWatchingFireworksFromMineral);
                CloseTalkWindow();
                DisableScriptedNpcControl();
                ClearEntityEventScript(ENTITY_ELLI);
                ClearEntityEventScript(ENTITY_DOCTOR);
                ClearEntityEventScript(ENTITY_GRAY);
                ClearEntityEventScript(ENTITY_ANN);
                ClearEntityEventScript(ENTITY_CLIFF);
                ClearEntityEventScript(ENTITY_KAREN);
                ClearEntityEventScript(ENTITY_KAI);
                ClearEntityEventScript(ENTITY_MARY);
                ClearEntityEventScript(ENTITY_RICK);
                ClearEntityEventScript(ENTITY_POPURI);
                VarSet(VAR_FIREWORKS_FESTIVAL_ACTIVE, FESTIVAL_PHASE_ADVANCED);
            }
            else
            {
                FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                OpenTalkWindow();
                ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_ILoveWatchingFireworksFromMineral);
                CloseTalkWindow();
                DisableScriptedNpcControl();
                ClearEntityEventScript(ENTITY_ELLI);
                ClearEntityEventScript(ENTITY_DOCTOR);
                ClearEntityEventScript(ENTITY_GRAY);
                ClearEntityEventScript(ENTITY_ANN);
                ClearEntityEventScript(ENTITY_CLIFF);
                ClearEntityEventScript(ENTITY_KAREN);
                ClearEntityEventScript(ENTITY_KAI);
                ClearEntityEventScript(ENTITY_MARY);
                ClearEntityEventScript(ENTITY_RICK);
                ClearEntityEventScript(ENTITY_POPURI);
                VarSet(VAR_FIREWORKS_FESTIVAL_ACTIVE, FESTIVAL_PHASE_ADVANCED);
            }
        }
        else
        {
            if (VarGet(VAR_FIREWORKS_FESTIVAL_PARTNER) == FESTIVAL_FIREWORKS_PARTNER_MARY)
            {
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_MARY_NORMAL);
                SetTalkNameplateCharacter(ENTITY_MARY);
                ShowTalkHeartIndicator(ENTITY_MARY);
                ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_InTheTownIUsedTo);
                CloseTalkWindow();
                PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
                WaitFrames(60 * 3);
                PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
                FlashScreenColor(31, 0, 0);
                PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
                WaitFrames(60 * 3);
                PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
                FlashScreenColor(0, 0, 31);
                PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
                WaitFrames(60 * 3);
                PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
                FlashScreenColor(0, 31, 0);
                if (VarGet(VAR_MARY_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                {
                    SetEntityFacing(ENTITY_MARY, FACING_UP);
                    SetEntityFacing(ENTITY_PLAYER, FACING_DOWN);
                    OpenTalkWindow();
                    SetTalkPortrait(TALK_PORTRAIT_MARY_HAPPY);
                    SetTalkNameplateCharacter(ENTITY_MARY);
                    ShowTalkHeartIndicator(ENTITY_MARY);
                    ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_ICantWaitUntilNextYear);
                    CloseTalkWindow();
                    FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                    OpenTalkWindow();
                    ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_ILoveWatchingFireworksFromMineral);
                    CloseTalkWindow();
                    DisableScriptedNpcControl();
                    ClearEntityEventScript(ENTITY_ELLI);
                    ClearEntityEventScript(ENTITY_DOCTOR);
                    ClearEntityEventScript(ENTITY_GRAY);
                    ClearEntityEventScript(ENTITY_ANN);
                    ClearEntityEventScript(ENTITY_CLIFF);
                    ClearEntityEventScript(ENTITY_KAREN);
                    ClearEntityEventScript(ENTITY_KAI);
                    ClearEntityEventScript(ENTITY_MARY);
                    ClearEntityEventScript(ENTITY_RICK);
                    ClearEntityEventScript(ENTITY_POPURI);
                    VarSet(VAR_FIREWORKS_FESTIVAL_ACTIVE, FESTIVAL_PHASE_ADVANCED);
                }
                else
                {
                    FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                    OpenTalkWindow();
                    ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_ILoveWatchingFireworksFromMineral);
                    CloseTalkWindow();
                    DisableScriptedNpcControl();
                    ClearEntityEventScript(ENTITY_ELLI);
                    ClearEntityEventScript(ENTITY_DOCTOR);
                    ClearEntityEventScript(ENTITY_GRAY);
                    ClearEntityEventScript(ENTITY_ANN);
                    ClearEntityEventScript(ENTITY_CLIFF);
                    ClearEntityEventScript(ENTITY_KAREN);
                    ClearEntityEventScript(ENTITY_KAI);
                    ClearEntityEventScript(ENTITY_MARY);
                    ClearEntityEventScript(ENTITY_RICK);
                    ClearEntityEventScript(ENTITY_POPURI);
                    VarSet(VAR_FIREWORKS_FESTIVAL_ACTIVE, FESTIVAL_PHASE_ADVANCED);
                }
            }
            else
            {
                if (VarGet(VAR_FIREWORKS_FESTIVAL_PARTNER) == FESTIVAL_FIREWORKS_PARTNER_ELLI)
                {
                    OpenTalkWindow();
                    SetTalkPortrait(TALK_PORTRAIT_ELLI_BLUSHING);
                    SetTalkNameplateCharacter(ENTITY_ELLI);
                    ShowTalkHeartIndicator(ENTITY_ELLI);
                    ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_IUsedToBeAfraidOf);
                    CloseTalkWindow();
                    PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
                    WaitFrames(60 * 3);
                    PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
                    FlashScreenColor(31, 0, 0);
                    PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
                    WaitFrames(60 * 3);
                    PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
                    FlashScreenColor(0, 0, 31);
                    PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
                    WaitFrames(60 * 3);
                    PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
                    FlashScreenColor(0, 31, 0);
                    if (VarGet(VAR_ELLI_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                    {
                        SetEntityFacing(ENTITY_ELLI, FACING_UP);
                        SetEntityFacing(ENTITY_PLAYER, FACING_DOWN);
                        OpenTalkWindow();
                        SetTalkPortrait(TALK_PORTRAIT_ELLI_NORMAL);
                        SetTalkNameplateCharacter(ENTITY_ELLI);
                        ShowTalkHeartIndicator(ENTITY_ELLI);
                        ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_ThatWasFunNowICan);
                        CloseTalkWindow();
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_ILoveWatchingFireworksFromMineral);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_ELLI);
                        ClearEntityEventScript(ENTITY_DOCTOR);
                        ClearEntityEventScript(ENTITY_GRAY);
                        ClearEntityEventScript(ENTITY_ANN);
                        ClearEntityEventScript(ENTITY_CLIFF);
                        ClearEntityEventScript(ENTITY_KAREN);
                        ClearEntityEventScript(ENTITY_KAI);
                        ClearEntityEventScript(ENTITY_MARY);
                        ClearEntityEventScript(ENTITY_RICK);
                        ClearEntityEventScript(ENTITY_POPURI);
                        VarSet(VAR_FIREWORKS_FESTIVAL_ACTIVE, FESTIVAL_PHASE_ADVANCED);
                    }
                    else
                    {
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_ILoveWatchingFireworksFromMineral);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_ELLI);
                        ClearEntityEventScript(ENTITY_DOCTOR);
                        ClearEntityEventScript(ENTITY_GRAY);
                        ClearEntityEventScript(ENTITY_ANN);
                        ClearEntityEventScript(ENTITY_CLIFF);
                        ClearEntityEventScript(ENTITY_KAREN);
                        ClearEntityEventScript(ENTITY_KAI);
                        ClearEntityEventScript(ENTITY_MARY);
                        ClearEntityEventScript(ENTITY_RICK);
                        ClearEntityEventScript(ENTITY_POPURI);
                        VarSet(VAR_FIREWORKS_FESTIVAL_ACTIVE, FESTIVAL_PHASE_ADVANCED);
                    }
                }
                else
                {
                    if (VarGet(VAR_FIREWORKS_FESTIVAL_PARTNER) == FESTIVAL_FIREWORKS_PARTNER_ANN)
                    {
                        OpenTalkWindow();
                        VarSet(VAR_FIREWORKS_FESTIVAL_PARTNER, FESTIVAL_FIREWORKS_PARTNER_ANN);
                        SetTalkPortrait(TALK_PORTRAIT_ANN_NORMAL);
                        SetTalkNameplateCharacter(ENTITY_ANN);
                        ShowTalkHeartIndicator(ENTITY_ANN);
                        ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_JustOnceAYearTheSky);
                        CloseTalkWindow();
                        PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
                        WaitFrames(60 * 3);
                        PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
                        FlashScreenColor(31, 0, 0);
                        PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
                        WaitFrames(60 * 3);
                        PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
                        FlashScreenColor(0, 0, 31);
                        PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
                        WaitFrames(60 * 3);
                        PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
                        FlashScreenColor(0, 31, 0);
                        if (VarGet(VAR_ANN_MARRIAGE_STATE) == MARRIAGE_STATE_MARRIED)
                        {
                            SetEntityFacing(ENTITY_ANN, FACING_UP);
                            SetEntityFacing(ENTITY_PLAYER, FACING_DOWN);
                            OpenTalkWindow();
                            SetTalkPortrait(TALK_PORTRAIT_ANN_SURPRISED);
                            SetTalkNameplateCharacter(ENTITY_ANN);
                            ShowTalkHeartIndicator(ENTITY_ANN);
                            ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_MyNeckHurtsFromLookingUp);
                            CloseTalkWindow();
                            FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            OpenTalkWindow();
                            ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_ILoveWatchingFireworksFromMineral);
                            CloseTalkWindow();
                            DisableScriptedNpcControl();
                            ClearEntityEventScript(ENTITY_ELLI);
                            ClearEntityEventScript(ENTITY_DOCTOR);
                            ClearEntityEventScript(ENTITY_GRAY);
                            ClearEntityEventScript(ENTITY_ANN);
                            ClearEntityEventScript(ENTITY_CLIFF);
                            ClearEntityEventScript(ENTITY_KAREN);
                            ClearEntityEventScript(ENTITY_KAI);
                            ClearEntityEventScript(ENTITY_MARY);
                            ClearEntityEventScript(ENTITY_RICK);
                            ClearEntityEventScript(ENTITY_POPURI);
                            VarSet(VAR_FIREWORKS_FESTIVAL_ACTIVE, FESTIVAL_PHASE_ADVANCED);
                        }
                        else
                        {
                            FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                            OpenTalkWindow();
                            ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_ILoveWatchingFireworksFromMineral);
                            CloseTalkWindow();
                            DisableScriptedNpcControl();
                            ClearEntityEventScript(ENTITY_ELLI);
                            ClearEntityEventScript(ENTITY_DOCTOR);
                            ClearEntityEventScript(ENTITY_GRAY);
                            ClearEntityEventScript(ENTITY_ANN);
                            ClearEntityEventScript(ENTITY_CLIFF);
                            ClearEntityEventScript(ENTITY_KAREN);
                            ClearEntityEventScript(ENTITY_KAI);
                            ClearEntityEventScript(ENTITY_MARY);
                            ClearEntityEventScript(ENTITY_RICK);
                            ClearEntityEventScript(ENTITY_POPURI);
                            VarSet(VAR_FIREWORKS_FESTIVAL_ACTIVE, FESTIVAL_PHASE_ADVANCED);
                        }
                    }
                    else
                    {
                        PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
                        WaitFrames(60 * 3);
                        PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
                        FlashScreenColor(31, 0, 0);
                        PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
                        WaitFrames(60 * 3);
                        PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
                        FlashScreenColor(0, 0, 31);
                        PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_LAUNCH);
                        WaitFrames(60 * 3);
                        PlaySoundSequence(AUDIO_START, AUDIO_SFX_FIREWORK_EXPLOSION);
                        FlashScreenColor(0, 31, 0);
                        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                        OpenTalkWindow();
                        ShowTalkMessage(gText_FestivalEvent_FireworksFestival_PostFestivalDialogue_ILoveWatchingFireworksFromMineral);
                        CloseTalkWindow();
                        DisableScriptedNpcControl();
                        ClearEntityEventScript(ENTITY_ELLI);
                        ClearEntityEventScript(ENTITY_DOCTOR);
                        ClearEntityEventScript(ENTITY_GRAY);
                        ClearEntityEventScript(ENTITY_ANN);
                        ClearEntityEventScript(ENTITY_CLIFF);
                        ClearEntityEventScript(ENTITY_KAREN);
                        ClearEntityEventScript(ENTITY_KAI);
                        ClearEntityEventScript(ENTITY_MARY);
                        ClearEntityEventScript(ENTITY_RICK);
                        ClearEntityEventScript(ENTITY_POPURI);
                        VarSet(VAR_FIREWORKS_FESTIVAL_ACTIVE, FESTIVAL_PHASE_ADVANCED);
                    }
                }
            }
        }
    }
    JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
}
