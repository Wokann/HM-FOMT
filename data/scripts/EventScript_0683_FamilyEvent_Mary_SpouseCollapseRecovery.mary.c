#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0683_FamilyEvent_Mary_SpouseCollapseRecovery.mary.h"

void EventScript_0683_FamilyEvent_Mary_SpouseCollapseRecovery(void)
{
    ChangeMap(MAP_FARMHOUSE, X(448), Y(100));
    PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_LOVE_EVENT);
    SetEntityPosition(ENTITY_PLAYER, X(448), Y(100), FACING_UP);
    if (IsPlayerHoldingNothing())
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    SetEntityPosition(ENTITY_MARY, X(440), Y(mary_negated_int(-48)), FACING_DOWN);
    SetEntityAnimation(ENTITY_MARY, ANIMATION_MARY_IN_BED);
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    WaitFrames(60);
    SetEntityAnimation(ENTITY_MARY, ANIMATION_MARY_IN_BED_AWAKE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_MARY);
    SetTalkPortrait(TALK_PORTRAIT_MARY_SURPRISED);
    ShowTalkHeartIndicator(ENTITY_MARY);
    ShowTalkMessage(gText_FamilyEvent_Mary_SpouseCollapseRecovery_MaryAttributesCollapseToFarmLifeInexperience);
    CloseTalkWindow();
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_SHAKE_HEAD_NO);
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
    SetTalkNameplateCharacter(ENTITY_MARY);
    SetTalkPortrait(TALK_PORTRAIT_MARY_SURPRISED);
    ShowTalkHeartIndicator(ENTITY_MARY);
    ShowTalkMessage(gText_FamilyEvent_Mary_SpouseCollapseRecovery_MaryPlansToRecoverWithMedicineAndRest);
    CloseTalkWindow();
    SetEntityAnimation(ENTITY_MARY, ANIMATION_MARY_SETTLE_IN_BED);
    WaitFrames(60);
    MarkNpcSpokenTo(ENTITY_MARY);
    AddMarriageCandidateLove(ENTITY_MARY, mary_negated_int(-2000));
    VarSet(VAR_MARY_SPOUSE_COLLAPSE_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
    RefreshAllNpcSchedules();
}
