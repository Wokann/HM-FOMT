#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

void EventScript_0274_LocationInteraction_OpenInnDoorEntity05(void)
{
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_OPEN_DOOR);
    OpenDoor(DOOR_INN_2F_WEST);
}
