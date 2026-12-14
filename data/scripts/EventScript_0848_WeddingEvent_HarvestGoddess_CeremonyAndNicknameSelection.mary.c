#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0848_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection.mary.h"

void EventScript_0848_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection(void)
{
    int var_0;
    VarSet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
    ChangeMap(MAP_CHURCH, X(184), Y(160));
    SetEntityPosition(ENTITY_PLAYER, X(168), Y(152), FACING_DOWN);
    PreparePlayerForScriptedAnimation();
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WEDDING_IDLE);
    SetEntityPosition(ENTITY_HARVEST_GODDESS, X(200), Y(152), FACING_DOWN);
    SetEntityAnimation(ENTITY_HARVEST_GODDESS, ANIMATION_HARVEST_GODDESS_IDLE);
    SetEntityPosition(ENTITY_CARTER, X(184), Y(120), FACING_DOWN);
    SetEntityAnimation(ENTITY_CARTER, ANIMATION_CARTER_IDLE);
    SetEntityPosition(ENTITY_STAID, X(104), Y(155), FACING_RIGHT);
    SetEntityAnimation(ENTITY_STAID, ANIMATION_STAID_IDLE);
    SetEntityPosition(ENTITY_NAPPY, X(72), Y(195), FACING_RIGHT);
    SetEntityAnimation(ENTITY_NAPPY, ANIMATION_NAPPY_IDLE);
    SetEntityPosition(ENTITY_BOLD, X(104), Y(195), FACING_RIGHT);
    SetEntityAnimation(ENTITY_BOLD, ANIMATION_BOLD_IDLE);
    SetEntityPosition(ENTITY_CHEF, X(72), Y(155), FACING_RIGHT);
    SetEntityAnimation(ENTITY_CHEF, ANIMATION_CHEF_IDLE);
    SetEntityPosition(ENTITY_AQUA, X(264), Y(155), FACING_LEFT);
    SetEntityAnimation(ENTITY_AQUA, ANIMATION_AQUA_IDLE);
    SetEntityPosition(ENTITY_HOGGY, X(296), Y(155), FACING_LEFT);
    SetEntityAnimation(ENTITY_HOGGY, ANIMATION_HOGGY_IDLE);
    SetEntityPosition(ENTITY_TIMID, X(264), Y(195), FACING_LEFT);
    SetEntityAnimation(ENTITY_TIMID, ANIMATION_TIMID_IDLE);
    if (GetEntityMapId(ENTITY_CLIFF) == MAP_CHURCH)
    {
        MoveEntityOffMap(ENTITY_CLIFF);
    }
    if (GetEntityMapId(ENTITY_JEFF) == MAP_CHURCH)
    {
        MoveEntityOffMap(ENTITY_JEFF);
    }
    if (GetEntityMapId(ENTITY_DOCTOR) == MAP_CHURCH)
    {
        MoveEntityOffMap(ENTITY_DOCTOR);
    }
    if (GetEntityMapId(ENTITY_DUKE) == MAP_CHURCH)
    {
        MoveEntityOffMap(ENTITY_DUKE);
    }
    if (GetEntityMapId(ENTITY_MANNA) == MAP_CHURCH)
    {
        MoveEntityOffMap(ENTITY_MANNA);
    }
    if (GetEntityMapId(ENTITY_POPURI) == MAP_CHURCH)
    {
        MoveEntityOffMap(ENTITY_POPURI);
    }
    StopAllSoundSequences();
    FadeInScreen(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_NORMAL);
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_CEREMONIAL_CHIME);
    WaitFrames(60 * 3);
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_CEREMONIAL_CHIME);
    WaitFrames(60 * 3);
    PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_WEDDING);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_CARTER_HAPPY);
    SetTalkNameplateCharacter(ENTITY_CARTER);
    ShowTalkMessage(gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_CarterWeddingCongratulations);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_PLAYER, FACING_RIGHT);
    SetEntityFacing(ENTITY_HARVEST_GODDESS, FACING_LEFT);
    ShowEntityEmote(ENTITY_HARVEST_GODDESS, ENTITY_EMOTE_HEART, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_HAPPY);
    SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
    ShowTalkMessage(gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_HarvestGoddessWeddingVow);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_PLAYER, FACING_DOWN);
    SetEntityFacing(ENTITY_HARVEST_GODDESS, FACING_DOWN);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_CHEF_NORMAL);
    SetTalkNameplateCharacter(ENTITY_CHEF);
    ShowTalkMessage(gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_HarvestSpriteWeddingBlessing);
    CloseTalkWindow();
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WEDDING_WALK);
    SetEntityAnimation(ENTITY_HARVEST_GODDESS, ANIMATION_HARVEST_GODDESS_WEDDING_WALK);
    MoveEntityYTo(ENTITY_PLAYER, Y(179), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    MoveEntityYTo(ENTITY_HARVEST_GODDESS, Y(179), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_PLAYER);
    WaitForEntityMovement(ENTITY_HARVEST_GODDESS);
    SetEntityFacing(ENTITY_STAID, FACING_DOWN);
    SetEntityAnimation(ENTITY_STAID, ANIMATION_STAID_WEDDING_CEREMONY);
    ShowHarvestSpriteEffectAtOffset(ENTITY_STAID, X(0), Y(16));
    SetEntityFacing(ENTITY_CHEF, FACING_DOWN);
    SetEntityAnimation(ENTITY_CHEF, ANIMATION_CHEF_WEDDING_CEREMONY);
    ShowHarvestSpriteEffectAtOffset(ENTITY_CHEF, X(0), Y(16));
    SetEntityFacing(ENTITY_AQUA, FACING_DOWN);
    SetEntityAnimation(ENTITY_AQUA, ANIMATION_AQUA_WEDDING_CEREMONY);
    ShowHarvestSpriteEffectAtOffset(ENTITY_AQUA, X(0), Y(16));
    SetEntityFacing(ENTITY_HOGGY, FACING_DOWN);
    SetEntityAnimation(ENTITY_HOGGY, ANIMATION_HOGGY_WEDDING_CEREMONY);
    ShowHarvestSpriteEffectAtOffset(ENTITY_HOGGY, X(0), Y(16));
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_HARVEST_GODDESS_APPEARS);
    MoveEntityYTo(ENTITY_PLAYER, Y(219), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    MoveEntityYTo(ENTITY_HARVEST_GODDESS, Y(219), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_PLAYER);
    WaitForEntityMovement(ENTITY_HARVEST_GODDESS);
    SetEntityFacing(ENTITY_NAPPY, FACING_DOWN);
    SetEntityAnimation(ENTITY_NAPPY, ANIMATION_NAPPY_WEDDING_CEREMONY);
    ShowHarvestSpriteEffectAtOffset(ENTITY_NAPPY, X(0), Y(16));
    SetEntityFacing(ENTITY_BOLD, FACING_DOWN);
    SetEntityAnimation(ENTITY_BOLD, ANIMATION_BOLD_WEDDING_CEREMONY);
    ShowHarvestSpriteEffectAtOffset(ENTITY_BOLD, X(0), Y(16));
    SetEntityFacing(ENTITY_TIMID, FACING_DOWN);
    SetEntityAnimation(ENTITY_TIMID, ANIMATION_TIMID_WEDDING_CEREMONY);
    ShowHarvestSpriteEffectAtOffset(ENTITY_TIMID, X(0), Y(16));
    MoveEntityYTo(ENTITY_PLAYER, Y(300), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    MoveEntityYTo(ENTITY_HARVEST_GODDESS, Y(300), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_HARVEST_GODDESS_APPEARS);
    WaitFrames(60);
    ShowHarvestSpriteEffectAtOffset(ENTITY_STAID, X(0), Y(16));
    ShowHarvestSpriteEffectAtOffset(ENTITY_CHEF, X(0), Y(16));
    ShowHarvestSpriteEffectAtOffset(ENTITY_AQUA, X(0), Y(16));
    ShowHarvestSpriteEffectAtOffset(ENTITY_HOGGY, X(0), Y(16));
    ShowHarvestSpriteEffectAtOffset(ENTITY_NAPPY, X(0), Y(16));
    ShowHarvestSpriteEffectAtOffset(ENTITY_BOLD, X(0), Y(16));
    ShowHarvestSpriteEffectAtOffset(ENTITY_TIMID, X(0), Y(16));
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_HARVEST_GODDESS_APPEARS);
    WaitFrames(60);
    ShowHarvestSpriteEffectAtOffset(ENTITY_STAID, X(0), Y(16));
    ShowHarvestSpriteEffectAtOffset(ENTITY_CHEF, X(0), Y(16));
    ShowHarvestSpriteEffectAtOffset(ENTITY_AQUA, X(0), Y(16));
    ShowHarvestSpriteEffectAtOffset(ENTITY_HOGGY, X(0), Y(16));
    ShowHarvestSpriteEffectAtOffset(ENTITY_NAPPY, X(0), Y(16));
    ShowHarvestSpriteEffectAtOffset(ENTITY_BOLD, X(0), Y(16));
    ShowHarvestSpriteEffectAtOffset(ENTITY_TIMID, X(0), Y(16));
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_HARVEST_GODDESS_APPEARS);
    WaitFrames(60);
    ShowHarvestSpriteEffectAtOffset(ENTITY_STAID, X(0), Y(16));
    ShowHarvestSpriteEffectAtOffset(ENTITY_CHEF, X(0), Y(16));
    ShowHarvestSpriteEffectAtOffset(ENTITY_AQUA, X(0), Y(16));
    ShowHarvestSpriteEffectAtOffset(ENTITY_HOGGY, X(0), Y(16));
    ShowHarvestSpriteEffectAtOffset(ENTITY_NAPPY, X(0), Y(16));
    ShowHarvestSpriteEffectAtOffset(ENTITY_BOLD, X(0), Y(16));
    ShowHarvestSpriteEffectAtOffset(ENTITY_TIMID, X(0), Y(16));
    AddNpcFriendship(ENTITY_CARTER, 20);
    AddNpcFriendship(ENTITY_STAID, 20);
    AddNpcFriendship(ENTITY_NAPPY, 20);
    AddNpcFriendship(ENTITY_BOLD, 20);
    AddNpcFriendship(ENTITY_CHEF, 20);
    AddNpcFriendship(ENTITY_AQUA, 20);
    AddNpcFriendship(ENTITY_HOGGY, 20);
    AddNpcFriendship(ENTITY_TIMID, 20);
    MarkNpcSpokenTo(ENTITY_HARVEST_GODDESS);
    MarkNpcSpokenTo(ENTITY_CARTER);
    MarkNpcSpokenTo(ENTITY_STAID);
    MarkNpcSpokenTo(ENTITY_NAPPY);
    MarkNpcSpokenTo(ENTITY_BOLD);
    MarkNpcSpokenTo(ENTITY_CHEF);
    MarkNpcSpokenTo(ENTITY_AQUA);
    MarkNpcSpokenTo(ENTITY_HOGGY);
    MarkNpcSpokenTo(ENTITY_TIMID);
    WaitFrames(60);
    FadeOutScreen(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_NORMAL);
    RunStaffCredits();
    ChangeMap(MAP_FARMHOUSE, X(303), Y(148));
    PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_LOVE_EVENT);
    SetEntityPosition(ENTITY_PLAYER, X(303), Y(148), FACING_RIGHT);
    PreparePlayerForScriptedAnimation();
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    SetEntityPosition(ENTITY_HARVEST_GODDESS, X(331), Y(148), FACING_LEFT);
    SetEntityAnimation(ENTITY_HARVEST_GODDESS, ANIMATION_HARVEST_GODDESS_IDLE);
    FadeInScreen(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_NORMAL);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_NORMAL);
    SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
    ShowTalkMessage(gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_HarvestGoddessRequestsNickname);
    SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
    SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_HAPPY);
    ShowTalkMessage(gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_NicknameChoicePrompt);
    CloseTalkWindow();
    OpenTalkWindow();
    var_0 = Show4TalkChoices(gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_ChoicePlayerName, gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_ChoiceHoney, gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_ChoiceDarling, gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_ChoiceCustomNickname);
    switch (var_0)
    {
        case CHOICE_OPTION_1:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_ANGRY);
            SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
            ShowTalkMessage(gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_RejectsPlainNameChoice);
            SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_HAPPY);
            SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
            ShowTalkMessage(gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_ConfirmsDefaultNickname);
            CloseTalkWindow();
            break;
        case CHOICE_OPTION_2:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_ANGRY);
            SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
            ShowTalkMessage(gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_RejectsHoneyChoice);
            SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_HAPPY);
            SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
            ShowTalkMessage(gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_ConfirmsDefaultNickname);
            CloseTalkWindow();
            break;
        case CHOICE_OPTION_3:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_ANGRY);
            SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
            ShowTalkMessage(gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_RejectsDarlingChoice);
            SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_HAPPY);
            SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
            ShowTalkMessage(gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_ConfirmsDefaultNickname);
#elif defined(REGION_DE)
            ShowTalkMessage(gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_ConfirmsDefaultNickname_2);
#endif
            CloseTalkWindow();
            break;
        case CHOICE_OPTION_4:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_NORMAL);
            SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
            ShowTalkMessage(gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_RequestsCustomNickname);
            CloseTalkWindow();
            FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            OpenNameEntry(NAME_ENTRY_SPOUSE_NICKNAME, NAME_ENTRY_SINGLETON_SLOT);
            PreparePlayerForScriptedAnimation();
            FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_ANGRY);
            SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
            ShowTalkMessage(gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_RejectsCustomNickname);
            SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_HAPPY);
            SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
            ShowTalkMessage(gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_ConfirmsDefaultNickname);
            CloseTalkWindow();
            break;
    }
    ShowEntityEmote(ENTITY_PLAYER, ENTITY_EMOTE_THINKING, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_NORMAL);
    SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
    ShowTalkMessage(gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_ExplainsDivineDutiesAndAbsence);
    CloseTalkWindow();
    ShowEntityEmote(ENTITY_PLAYER, ENTITY_EMOTE_EXCLAMATION, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_HARVEST_GODDESS_HAPPY);
    SetTalkNameplateCharacter(ENTITY_HARVEST_GODDESS);
    ShowTalkMessage(gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_DepartsAfterWedding);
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
    WaitFrames(30);
    ShowEntityEmote(ENTITY_PLAYER, ENTITY_EMOTE_THINKING, FALSE);
    WaitFrames(60);
    VarSet(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
    FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    OpenTalkWindow();
    ShowTalkMessage(gText_WeddingEvent_HarvestGoddess_CeremonyAndNicknameSelection_PlayerWondersWhenSheWillReturn);
    CloseTalkWindow();
    JumpToScript(EventScript_0988_SystemEvent_PreserveLocationAndAdvanceToNextDay);
}
