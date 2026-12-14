#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

void EventScript_0339_MineEvent_ReturnToMothersHillDispatcher(void)
{
    if (GetEntityFacing(ENTITY_PLAYER) == FACING_DOWN)
    {
        JumpToScript(EventScript_0977_LocationTransition_ReturnToMothersHillWithRivalEventDispatch);
    }
}
