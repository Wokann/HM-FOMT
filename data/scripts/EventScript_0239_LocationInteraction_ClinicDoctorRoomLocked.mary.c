#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0239_LocationInteraction_ClinicDoctorRoomLocked.mary.h"

void EventScript_0239_LocationInteraction_ClinicDoctorRoomLocked(void)
{
    int var_0;
    var_0 = FALSE;
    if (GetNpcFriendship(ENTITY_DOCTOR) <= 100)
    {
        var_0 = FALSE;
    }
    else
    {
        var_0 = TRUE;
    }
    if (var_0 == TRUE)
    {
        PlaySoundSequence(AUDIO_START, AUDIO_SFX_OPEN_DOOR);
        OpenDoor(DOOR_CLINIC_DOCTOR_ROOM);
    }
    else
    {
        OpenTalkWindow();
        ShowTalkMessage(gText_LocationInteraction_ClinicDoctorRoomLocked);
        CloseTalkWindow();
    }
}
