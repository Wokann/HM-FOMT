#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0012_FarmEvent_Dog_IntroduceToHannah.h"

void EventScript_0012_FarmEvent_Dog_IntroduceToHannah(void)
{
    OpenTalkWindow();
    ShowTalkMessage(gText_FarmEvent_Dog_IntroduceToHannah);
    CloseTalkWindow();
    PlaySoundSequence(AUDIO_START, AUDIO_SFX_DOG_BARK);
}
