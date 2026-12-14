#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

void EventScript_0275_LocationInteraction_OpenInnDoorEntity04(void)
{
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_OPEN_DOOR);
    OpenDoor(DOOR_INN_2F_EAST);
}
