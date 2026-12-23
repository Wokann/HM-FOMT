#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0572_NPCEvent_Kappa_CucumberOffering.h"

void EventScript_0572_NPCEvent_Kappa_CucumberOffering(void)
{
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    FadeInScreenWithoutSceneHook(SCREEN_FADE_STYLE_BLACK, SCREEN_FADE_SPEED_FAST);
    FadeInScreenWithoutSceneHook(SCREEN_FADE_STYLE_BLACK, SCREEN_FADE_SPEED_FAST);
    FadeOutScreen(SCREEN_FADE_STYLE_BLACK, SCREEN_FADE_SPEED_NORMAL);
    switch (GetEntityFacing(ENTITY_PLAYER))
    {
        case FACING_UP:
            SetEntityPosition(ENTITY_KAPPA, X(GetEntityX(ENTITY_PLAYER)), Y(GetEntityY(ENTITY_PLAYER) - 24), FACING_DOWN);
            break;
        case FACING_DOWN:
            SetEntityPosition(ENTITY_KAPPA, X(GetEntityX(ENTITY_PLAYER)), Y(GetEntityY(ENTITY_PLAYER) + 24), FACING_UP);
            break;
        case FACING_LEFT:
            SetEntityPosition(ENTITY_KAPPA, X(GetEntityX(ENTITY_PLAYER) - 24), Y(GetEntityY(ENTITY_PLAYER)), FACING_RIGHT);
            break;
        case FACING_RIGHT:
            SetEntityPosition(ENTITY_KAPPA, X(GetEntityX(ENTITY_PLAYER) + 24), Y(GetEntityY(ENTITY_PLAYER)), FACING_LEFT);
            break;
    }
    SetEntityAnimation(ENTITY_KAPPA, ANIMATION_KAPPA_IDLE);
    FadeInScreen(SCREEN_FADE_STYLE_BLACK, SCREEN_FADE_SPEED_NORMAL);
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_KAPPA);
    SetTalkPortrait(TALK_PORTRAIT_KAPPA_NORMAL);
    if (VarGet(VAR_KAPPA_FIRST_CUCUMBER_OFFERING_EVENT_STATE) != EVENT_LIFECYCLE_COMPLETED)
    {
        ShowTalkMessage(gText_NPCEvent_Kappa_CucumberOffering_SilentPause);
        CloseTalkWindow();
        VarSet(VAR_KAPPA_FIRST_CUCUMBER_OFFERING_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
    }
    else
    {
        if (VarGet(VAR_KAPPA_CUCUMBER_OFFERING_REWARD_CYCLE) == 10 && VarGet(VAR_KAPPA_MYSTIC_BERRY_REWARD_EVENT_STATE) != EVENT_LIFECYCLE_COMPLETED)
        {
            ShowTalkMessage(gText_NPCEvent_Kappa_CucumberOffering_HereYouGoDontComeBack);
            CloseTalkWindow();
            SetEntityAnimation(ENTITY_KAPPA, ANIMATION_KAPPA_HANDS_TOGETHER);
            WaitFrames(30);
            SetEntityAnimation(ENTITY_KAPPA, ANIMATION_KAPPA_IDLE);
            PlaySoundSequence(AUDIO_START, AUDIO_SFX_ITEM_OBTAINED);
            ObtainMysticBerry();
            VarSet(VAR_KAPPA_MYSTIC_BERRY_REWARD_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
            VarSet(VAR_PLAYER_HAS_MYSTIC_BERRY, TRUE);
        }
        else
        {
            ShowTalkMessage(gText_NPCEvent_Kappa_CucumberOffering_YouSureAreStubborn);
            CloseTalkWindow();
        }
    }
    if (VarGet(VAR_KAPPA_CUCUMBER_OFFERING_MADE_TODAY) != TRUE)
    {
        if (VarGet(VAR_KAPPA_CUCUMBER_OFFERING_REWARD_CYCLE) == 10)
        {
            VarSet(VAR_KAPPA_CUCUMBER_OFFERING_REWARD_CYCLE, 0);
        }
        else
        {
            VarSet(VAR_KAPPA_CUCUMBER_OFFERING_REWARD_CYCLE, VarGet(VAR_KAPPA_CUCUMBER_OFFERING_REWARD_CYCLE) + 1);
        }
        VarSet(VAR_KAPPA_CUCUMBER_OFFERING_MADE_TODAY, TRUE);
    }
    FadeOutScreen(SCREEN_FADE_STYLE_BLACK, SCREEN_FADE_SPEED_NORMAL);
    MoveEntityOffMap(ENTITY_KAPPA);
    FadeInScreen(SCREEN_FADE_STYLE_BLACK, SCREEN_FADE_SPEED_NORMAL);
}
