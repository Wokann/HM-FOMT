#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0657_FamilyEvent_Karen_PregnancyDiscovery.mary.h"

void EventScript_0657_FamilyEvent_Karen_PregnancyDiscovery(void)
{
    ChangeMap(MAP_FARMHOUSE, X(300), Y(94));
    PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_LOVE_EVENT);
    SetEntityPosition(ENTITY_PLAYER, X(300), Y(94), FACING_RIGHT);
    if (IsPlayerHoldingNothing())
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    SetEntityPosition(ENTITY_KAREN, X(333), Y(94), FACING_LEFT);
    SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_IDLE);
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    VarSet(VAR_KAREN_PREGNANCY_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_KAREN);
    SetTalkPortrait(TALK_PORTRAIT_KAREN_AFRAID);
    ShowTalkHeartIndicator(ENTITY_KAREN);
    ShowTalkMessage(gText_FamilyEvent_Karen_PregnancyDiscovery_KarenMistakesNauseaForHangoverAndRequestsClinicVisit);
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
    ShowEntityEmote(ENTITY_KAREN, ENTITY_EMOTE_HAPPY, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_KAREN);
    SetTalkPortrait(TALK_PORTRAIT_KAREN_NORMAL);
    ShowTalkHeartIndicator(ENTITY_KAREN);
    ShowTalkMessage(gText_FamilyEvent_Karen_PregnancyDiscovery_KarenThanksPlayerForConcern);
    CloseTalkWindow();
    FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    ChangeMap(MAP_MINERAL_CLINIC_1F, X(228), Y(148));
    PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_LOVE_EVENT);
    SetEntityPosition(ENTITY_PLAYER, X(228), Y(124), FACING_RIGHT);
    if (IsPlayerHoldingNothing())
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    SetEntityPosition(ENTITY_KAREN, X(228), Y(148), FACING_RIGHT);
    SetEntityAnimation(ENTITY_KAREN, ANIMATION_KAREN_IDLE);
    SetEntityPosition(ENTITY_DOCTOR, X(262), Y(148), FACING_LEFT);
    SetEntityAnimation(ENTITY_DOCTOR, ANIMATION_DOCTOR_IDLE);
    SetEntityPosition(ENTITY_ELLI, X(262), Y(124), FACING_LEFT);
    SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_DOCTOR_NORMAL);
    SetTalkNameplateCharacter(ENTITY_DOCTOR);
    ShowTalkMessage(gText_FamilyEvent_Karen_PregnancyDiscovery_DoctorExplainsKarenIsPregnant);
    CloseTalkWindow();
    ShowEntityEmote(ENTITY_KAREN, ENTITY_EMOTE_QUESTION, FALSE);
    ShowEntityEmote(ENTITY_PLAYER, ENTITY_EMOTE_QUESTION, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_DOCTOR_HAPPY);
    SetTalkNameplateCharacter(ENTITY_DOCTOR);
    ShowTalkMessage(gText_FamilyEvent_Karen_PregnancyDiscovery_DoctorCongratulatesPlayerAndKaren);
    CloseTalkWindow();
    ShowEntityEmote(ENTITY_KAREN, ENTITY_EMOTE_HEART, FALSE);
    ShowEntityEmote(ENTITY_PLAYER, ENTITY_EMOTE_EXCLAMATION, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
    SetTalkNameplateCharacter(ENTITY_ELLI);
    ShowTalkMessage(gText_FamilyEvent_Karen_PregnancyDiscovery_ElliCongratulatesKaren);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_KAREN);
    SetTalkPortrait(TALK_PORTRAIT_KAREN_BLUSHING);
    ShowTalkMessage(gText_FamilyEvent_Karen_PregnancyDiscovery_KarenRespondsToCongratulations);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_KAREN, FACING_UP);
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_KAREN);
    SetTalkPortrait(TALK_PORTRAIT_KAREN_BLUSHING);
    ShowTalkHeartIndicator(ENTITY_KAREN);
    ShowTalkMessage(gText_FamilyEvent_Karen_PregnancyDiscovery_KarenRealizesNauseaWasPregnancyAndStopsDrinking);
    SetTalkNameplateCharacter(ENTITY_KAREN);
    SetTalkPortrait(TALK_PORTRAIT_KAREN_HAPPY);
    ShowTalkHeartIndicator(ENTITY_KAREN);
    ShowTalkMessage(gText_FamilyEvent_Karen_PregnancyDiscovery_KarenAnticipatesJeffsReactionAndReturnsHome);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_PLAYER, FACING_DOWN);
    WaitFrames(60);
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
    WaitFrames(30);
    MarkNpcSpokenTo(ENTITY_KAREN);
    MarkNpcSpokenTo(ENTITY_DOCTOR);
    MarkNpcSpokenTo(ENTITY_ELLI);
    AddMarriageCandidateLove(ENTITY_KAREN, 3000);
    AddNpcFriendship(ENTITY_DOCTOR, 20);
    AddNpcFriendship(ENTITY_ELLI, 20);
    VarSet(VAR_KAREN_PREGNANCY_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
    FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    OpenTalkWindow();
    ShowTalkMessage(gText_FamilyEvent_Karen_PregnancyDiscovery_PlayerReflectsOnFatherhood);
    CloseTalkWindow();
    PlacePlayerAtFarmhouseBed();
    SetGameTime(17, 0);
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    return;
}
