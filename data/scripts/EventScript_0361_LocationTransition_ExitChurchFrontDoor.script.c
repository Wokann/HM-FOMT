#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

void EventScript_0361_LocationTransition_ExitChurchFrontDoor(void)
{
    if (GetEntityFacing(ENTITY_PLAYER) == FACING_DOWN)
    {
        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
        ChangeMap(MAP_NORTH_SIDE_TOWN, X(1292), Y(24));
        SetEntityPosition(ENTITY_PLAYER, X(1292), Y(24), FACING_DOWN);
        FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    }
}
