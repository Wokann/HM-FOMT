#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0990_SystemEvent_CursedToolPurificationMessage.h"

void EventScript_0990_SystemEvent_CursedToolPurificationMessage(void)
{
    int var_0;
    var_0 = GetPlayerHeldToolId();
    ShowPlayerHoldingTool(var_0);
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_ITEM_OBTAINED);
    OpenTalkWindow();
    switch (var_0)
    {
        case ITEM_TOOL_AXE_BLESSED:
            ShowTalkMessage(gText_SystemEvent_CursedToolPurificationMessage_CursedAxePurified);
            break;
        case ITEM_TOOL_FISHING_ROD_BLESSED:
            ShowTalkMessage(gText_SystemEvent_CursedToolPurificationMessage_CursedFishingRodPurified);
            break;
    }
    CloseTalkWindow();
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
}
