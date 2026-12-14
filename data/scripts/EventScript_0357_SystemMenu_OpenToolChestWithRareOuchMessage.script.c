#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0357_SystemMenu_OpenToolChestWithRareOuchMessage.h"

void EventScript_0357_SystemMenu_OpenToolChestWithRareOuchMessage(void)
{
    int var_0;
    PrepareClockMenuTransition();
    FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    OpenToolChest();
    PrepareClockMenuTransition();
    FadeInScreenWithoutSceneHook(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    RestoreAfterClockMenu();
    var_0 = RandomIntInclusive(0, 65535);
    if (var_0 == 0)
    {
        OpenTalkWindow();
        ShowTalkMessage(gText_SystemMenu_OpenToolChestWithRareOuchMessage);
    }
}
