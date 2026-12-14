#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

void EventScript_0353_SystemMenu_OpenShelf(void)
{
    PrepareRecipeMenuTransition();
    FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    OpenShelf();
    PrepareRecipeMenuTransition();
    FadeInScreenWithoutSceneHook(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    RestoreAfterRecipeMenu();
}
