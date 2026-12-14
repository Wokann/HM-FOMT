#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0395_LocationInteraction_AjaWineryMannaRoomLocked.h"

void EventScript_0395_LocationInteraction_AjaWineryMannaRoomLocked(void)
{
    int var_0;
    if (GetNpcFriendship(ENTITY_MANNA) <= 200)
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
        OpenDoor(DOOR_AJA_WINERY_MANNA_ROOM);
    }
    else
    {
        OpenTalkWindow();
        ShowTalkMessage(gText_LocationInteraction_AjaWineryMannaRoomLocked);
        CloseTalkWindow();
    }
}
