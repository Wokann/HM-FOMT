#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_1204_FestivalEvent_MusicFestival_EntryCheck_Carter.h"

void EventScript_1204_FestivalEvent_MusicFestival_EntryCheck_Carter(void)
{
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_CARTER);
    if (IsPlayerHoldingNothing())
    {
        SetTalkPortrait(TALK_PORTRAIT_CARTER_HAPPY);
        ShowTalkMessage(gText_FestivalEvent_MusicFestival_EntryCheck_Carter_IveBeenWaitingForYouEverybody);
        CloseTalkWindow();
        MarkNpcSpokenTo(ENTITY_CARTER);
        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
#if !defined(I18N) && (defined(ROM_REGION_US) || defined(ROM_REGION_EU) || defined(ROM_REGION_DE))
        VarSet(VAR_MUSIC_FESTIVAL_PHASE, FESTIVAL_PHASE_INITIAL);
#endif
        JumpToScript(EventScript_1205_FestivalEvent_MusicFestival_Opening);
    }
    else
    {
        SetTalkPortrait(TALK_PORTRAIT_CARTER_NORMAL);
        ShowTalkMessage(gText_FestivalEvent_MusicFestival_EntryCheck_Carter_ImSorryButYouCantBring);
        CloseTalkWindow();
        MarkNpcSpokenTo(ENTITY_CARTER);
    }
}
