#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0513_LocationInteraction_SaibaraPrivateRoomDoor.h"

void EventScript_0513_LocationInteraction_SaibaraPrivateRoomDoor(void)
{
    int var_0;
    if (GetNpcFriendship(ENTITY_SAIBARA) <= 200)
    {
        var_0 = FALSE;
    }
    else
    {
        if (GetNpcFriendship(ENTITY_SAIBARA) > 200)
        {
            var_0 = TRUE;
        }
    }
    if (var_0 == TRUE)
    {
        PlaySoundSequence(AUDIO_START, AUDIO_SFX_OPEN_DOOR);
        OpenDoor(DOOR_SAIBARA_PRIVATE_ROOM);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_SAIBARA_NORMAL);
        ShowTalkMessage(gText_LocationInteraction_SaibaraPrivateRoomDoor);
        CloseTalkWindow();
    }
}
