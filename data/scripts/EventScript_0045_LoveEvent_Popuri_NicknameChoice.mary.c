#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0045_LoveEvent_Popuri_NicknameChoice.mary.h"

void EventScript_0045_LoveEvent_Popuri_NicknameChoice(void)
{
    int var_0;
    VarSet(VAR_POPURI_NICKNAME_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
    ChangeMap(MAP_FARMHOUSE, X(303), Y(148));
    PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_LOVE_EVENT);
    SetEntityPosition(ENTITY_PLAYER, X(303), Y(148), FACING_RIGHT);
    PreparePlayerForScriptedAnimation();
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    SetEntityPosition(ENTITY_POPURI, X(331), Y(148), FACING_LEFT);
    SetEntityAnimation(ENTITY_POPURI, ANIMATION_POPURI_IDLE);
    FadeInScreen(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_NORMAL);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_POPURI_BLUSHING);
    SetTalkNameplateCharacter(ENTITY_POPURI);
    ShowTalkHeartIndicator(ENTITY_POPURI);
    ShowTalkMessage(gText_LoveEvent_Popuri_Nickname_PopuriIntroducesNicknameChoice);
    CloseTalkWindow();
    OpenTalkWindow();
    var_0 = Show4TalkChoices(gText_LoveEvent_Popuri_Nickname_ChoiceUsePlayerName, gText_LoveEvent_Popuri_Nickname_ChoiceHoney, gText_LoveEvent_Popuri_Nickname_ChoiceDarling, gText_LoveEvent_Popuri_Nickname_ChoiceCustomNickname);
    switch (var_0)
    {
        case CHOICE_OPTION_1:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_POPURI_BLUSHING);
            SetTalkNameplateCharacter(ENTITY_POPURI);
            ShowTalkHeartIndicator(ENTITY_POPURI);
            SetPlayerNicknameForSpouse(gText_LoveEvent_Popuri_Nickname_PlayerNameNicknameValue);
            ShowTalkMessage(gText_LoveEvent_Popuri_Nickname_PopuriConfirmsSelectedNickname);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            break;
        case CHOICE_OPTION_2:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_POPURI_BLUSHING);
            SetTalkNameplateCharacter(ENTITY_POPURI);
            ShowTalkHeartIndicator(ENTITY_POPURI);
            SetPlayerNicknameForSpouse(gText_LoveEvent_Popuri_Nickname_ChoiceHoney);
            ShowTalkMessage(gText_LoveEvent_Popuri_Nickname_PopuriConfirmsSelectedNickname);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            break;
        case CHOICE_OPTION_3:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_POPURI_BLUSHING);
            SetTalkNameplateCharacter(ENTITY_POPURI);
            ShowTalkHeartIndicator(ENTITY_POPURI);
            SetPlayerNicknameForSpouse(gText_LoveEvent_Popuri_Nickname_ChoiceDarling);
            ShowTalkMessage(gText_LoveEvent_Popuri_Nickname_PopuriConfirmsSelectedNickname);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            break;
        case CHOICE_OPTION_4:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_POPURI_NORMAL);
            SetTalkNameplateCharacter(ENTITY_POPURI);
            ShowTalkHeartIndicator(ENTITY_POPURI);
            ShowTalkMessage(gText_LoveEvent_Popuri_Nickname_PopuriRequestsAnotherNickname);
            CloseTalkWindow();
            FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            OpenNameEntry(NAME_ENTRY_SPOUSE_NICKNAME, NAME_ENTRY_SINGLETON_SLOT);
            PreparePlayerForScriptedAnimation();
            FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_POPURI_BLUSHING);
            SetTalkNameplateCharacter(ENTITY_POPURI);
            ShowTalkHeartIndicator(ENTITY_POPURI);
            ShowTalkMessage(gText_LoveEvent_Popuri_Nickname_PopuriConfirmsCustomNickname);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            break;
    }
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_POPURI_NORMAL);
    SetTalkNameplateCharacter(ENTITY_POPURI);
    ShowTalkHeartIndicator(ENTITY_POPURI);
    ShowTalkMessage(gText_LoveEvent_Popuri_Nickname_PopuriAsksToContinuePoultryFarmWork);
    CloseTalkWindow();
    OpenTalkWindow();
    var_0 = Show2TalkChoices(gText_LoveEvent_Popuri_Nickname_ChoiceAllowPoultryFarmWork, gText_LoveEvent_Popuri_Nickname_ChoiceDeclinePoultryFarmWork);
    switch (var_0)
    {
        case CHOICE_OPTION_1:
            VarSet(VAR_SPOUSE_CONTINUES_FAMILY_WORK, TRUE);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_POPURI_HAPPY);
            SetTalkNameplateCharacter(ENTITY_POPURI);
            ShowTalkHeartIndicator(ENTITY_POPURI);
            ShowTalkMessage(gText_LoveEvent_Popuri_Nickname_PopuriThanksPlayerForPermission);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            MarkNpcSpokenTo(ENTITY_POPURI);
            VarSet(VAR_POPURI_NICKNAME_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            OpenTalkWindow();
            ShowTalkMessage(gText_LoveEvent_Popuri_Nickname_AnticipatesNewLife);
            CloseTalkWindow();
            JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
            break;
        case CHOICE_OPTION_2:
            VarSet(VAR_SPOUSE_CONTINUES_FAMILY_WORK, FALSE);
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_POPURI_NORMAL);
            SetTalkNameplateCharacter(ENTITY_POPURI);
            ShowTalkHeartIndicator(ENTITY_POPURI);
            ShowTalkMessage(gText_LoveEvent_Popuri_Nickname_PopuriAcceptsFarmhouseWork);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            MarkNpcSpokenTo(ENTITY_POPURI);
            VarSet(VAR_POPURI_NICKNAME_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            OpenTalkWindow();
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_DE)
            ShowTalkMessage(gText_LoveEvent_Popuri_Nickname_AnticipatesNewLife);
#elif defined(REGION_US) || defined(REGION_EU)
            ShowTalkMessage(gText_LoveEvent_Popuri_Nickname_AnticipatesNewLife_2);
#endif
            CloseTalkWindow();
            JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
            break;
    }
}
