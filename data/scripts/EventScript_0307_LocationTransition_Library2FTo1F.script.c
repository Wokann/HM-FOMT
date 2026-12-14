#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

void EventScript_0307_LocationTransition_Library2FTo1F(void)
{
    if (GetEntityFacing(ENTITY_PLAYER) == FACING_DOWN)
    {
        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
        ChangeMap(MAP_LIBRARY_1F, X(216), Y(168));
        SetEntityPosition(ENTITY_PLAYER, X(216), Y(168), FACING_DOWN);
        FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    }
}
