#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

void EventScript_0177_LocationTransition_EnterFarmFromForest(void)
{
    if (GetEntityFacing(ENTITY_PLAYER) == FACING_UP)
    {
        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
        ChangeMap(MAP_FARM, X(264), Y(688));
        SetEntityPosition(ENTITY_PLAYER, X(264), Y(688), FACING_UP);
        FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    }
}
