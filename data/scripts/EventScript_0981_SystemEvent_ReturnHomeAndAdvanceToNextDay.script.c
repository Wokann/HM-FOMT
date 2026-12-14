#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

void EventScript_0981_SystemEvent_ReturnHomeAndAdvanceToNextDay(void)
{
    FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    RelocateEntityToMap(ENTITY_PLAYER, MAP_FARMHOUSE, X(0), Y(0));
    ClearPreservedPlayerLocation();
    JumpToScript(EventScript_0980_SystemEvent_AdvanceToNextDay);
}
