#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1213_FestivalEvent_MusicFestival_StartPerformanceChoice_Carter.mary.h"

void EventScript_1213_FestivalEvent_MusicFestival_StartPerformanceChoice_Carter(void)
{
    int var_0;
    SetEntityFacing(ENTITY_CARTER, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (HasMetNpc(ENTITY_CARTER) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_CARTER);
    }
    if (WasNpcSpokenToToday(ENTITY_CARTER) == FALSE)
    {
        AddNpcFriendship(ENTITY_CARTER, 5);
    }
    MarkNpcSpokenTo(ENTITY_CARTER);
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_CARTER);
    if (VarGet(VAR_MUSIC_FESTIVAL_PLAYER_PERFORMANCE_ACCEPTED) == TRUE)
    {
        if (IsPlayerHoldingNothing())
        {
            SetTalkPortrait(TALK_PORTRAIT_CARTER_NORMAL);
            ShowTalkMessage(gText_FestivalEvent_MusicFestival_StartPerformanceChoice_Carter_ImLookingForwardToHearingYou);
            CloseTalkWindow();
            OpenTalkWindow();
            var_0 = Show2TalkChoices(gText_FestivalEvent_MusicFestival_StartPerformanceChoice_Carter_ImReady, gText_FestivalEvent_MusicFestival_StartPerformanceChoice_Carter_WaitAMinute);
            switch (var_0)
            {
                case CHOICE_OPTION_1:
                    CloseTalkWindow();
                    OpenTalkWindow();
                    SetTalkNameplateCharacter(ENTITY_CARTER);
                    SetTalkPortrait(TALK_PORTRAIT_CARTER_HAPPY);
                    ShowTalkMessage(gText_FestivalEvent_MusicFestival_StartPerformanceChoice_Carter_CarterStartsPerformance);
                    CloseTalkWindow();
                    FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                    JumpToScript(EventScript_1215_FestivalEvent_MusicFestival_PlayerPerformanceAftermath);
                    break;
                case CHOICE_OPTION_2:
                    CloseTalkWindow();
                    OpenTalkWindow();
                    SetTalkNameplateCharacter(ENTITY_CARTER);
                    SetTalkPortrait(TALK_PORTRAIT_CARTER_NORMAL);
                    ShowTalkMessage(gText_FestivalEvent_MusicFestival_StartPerformanceChoice_Carter_WhatsWrongWhenYouDoGet);
                    CloseTalkWindow();
                    break;
            }
        }
        else
        {
            SetTalkPortrait(TALK_PORTRAIT_CARTER_NORMAL);
            SetTalkNameplateCharacter(ENTITY_CARTER);
            ShowTalkMessage(gText_FestivalEvent_MusicFestival_StartPerformanceChoice_Carter_YouCantPlayTheOcarinaIf);
            CloseTalkWindow();
        }
    }
    else
    {
        SetTalkPortrait(TALK_PORTRAIT_CARTER_NORMAL);
        SetTalkNameplateCharacter(ENTITY_CARTER);
        ShowTalkMessage(gText_FestivalEvent_MusicFestival_StartPerformanceChoice_Carter_YouArentPerformingWithUsThis);
        CloseTalkWindow();
        OpenTalkWindow();
        var_0 = Show2TalkChoices(gText_FestivalEvent_MusicFestival_StartPerformanceChoice_Carter_ImReady, gText_FestivalEvent_MusicFestival_StartPerformanceChoice_Carter_WaitAMinute);
        switch (var_0)
        {
            case CHOICE_OPTION_1:
                CloseTalkWindow();
                OpenTalkWindow();
                SetTalkNameplateCharacter(ENTITY_CARTER);
                SetTalkPortrait(TALK_PORTRAIT_CARTER_HAPPY);
                ShowTalkMessage(gText_FestivalEvent_MusicFestival_StartPerformanceChoice_Carter_CarterStartsPerformance);
                CloseTalkWindow();
                FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                JumpToScript(EventScript_1215_FestivalEvent_MusicFestival_PlayerPerformanceAftermath);
                break;
            case CHOICE_OPTION_2:
                CloseTalkWindow();
                OpenTalkWindow();
                SetTalkNameplateCharacter(ENTITY_CARTER);
                SetTalkPortrait(TALK_PORTRAIT_CARTER_NORMAL);
                ShowTalkMessage(gText_FestivalEvent_MusicFestival_StartPerformanceChoice_Carter_WhatsWrongWhenYouDoGet);
                CloseTalkWindow();
                break;
        }
    }
    SetEntityFacing(ENTITY_CARTER, FACING_DOWN);
}
