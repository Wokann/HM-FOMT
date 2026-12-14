#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

void EventScript_0975_SystemEvent_PlayerAnimationAndScreenFlash_Entry01(void)
{
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    FadeInScreenWithoutSceneHook(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_FAST);
    FadeOutScreen(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_FAST);
    FadeInScreen(SCREEN_FADE_STYLE_WHITE, SCREEN_FADE_SPEED_FAST);
}
