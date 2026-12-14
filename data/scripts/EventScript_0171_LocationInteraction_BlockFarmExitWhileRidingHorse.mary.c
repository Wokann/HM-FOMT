#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0171_LocationInteraction_BlockFarmExitWhileRidingHorse.mary.h"

void EventScript_0171_LocationInteraction_BlockFarmExitWhileRidingHorse(void)
{
    if (GetEntityFacing(ENTITY_PLAYER) == FACING_UP)
    {
        if (IsPlayerRidingHorse() == TRUE)
        {
            OpenTalkWindow();
            ShowInstantTalkMessage(gText_LocationInteraction_BlockFarmExitWhileRidingHorse);
            CloseTalkWindow();
            return;
        }
        PlaySoundSequence(AUDIO_START, AUDIO_SFX_OPEN_DOOR);
        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
        ChangeMap(MAP_BARN, X(184), Y(272));
        SetEntityPosition(ENTITY_PLAYER, X(184), Y(272), FACING_UP);
        FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    }
}
