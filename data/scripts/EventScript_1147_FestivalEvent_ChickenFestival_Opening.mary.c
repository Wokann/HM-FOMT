#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1147_FestivalEvent_ChickenFestival_Opening.mary.h"

void EventScript_1147_FestivalEvent_ChickenFestival_Opening(void)
{
    int unused_0, var_1;
    if (HasMetNpc(ENTITY_RICK) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_RICK);
    }
    SetEntityFacing(ENTITY_RICK, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_RICK_NORMAL);
    SetTalkNameplateCharacter(ENTITY_RICK);
    ShowTalkMessage(gText_FestivalEvent_ChickenFestival_Opening_MayWeBeginTheChickenFestival);
    CloseTalkWindow();
    OpenTalkWindow();
    var_1 = Show2TalkChoices(gText_FestivalEvent_ChickenFestival_Opening_ChoiceStartFestival, gText_FestivalEvent_ChickenFestival_Opening_NotYet);
    switch (var_1)
    {
        case CHOICE_OPTION_1:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_RICK_NORMAL);
            SetTalkNameplateCharacter(ENTITY_RICK);
            ShowTalkMessage(gText_FestivalEvent_ChickenFestival_Opening_LetsStartThen);
            CloseTalkWindow();
            FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            if (WasNpcSpokenToToday(ENTITY_POPURI) == FALSE)
            {
                AddNpcFriendship(ENTITY_RICK, 5);
            }
            MarkNpcSpokenTo(ENTITY_RICK);
            SetEntityFacing(ENTITY_RICK, FACING_LEFT);
            if (VarGet(VAR_CHICKEN_FESTIVAL_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
            {
                JumpToScript(EventScript_1162_FestivalEvent_ChickenFestival_Closing);
            }
            else
            {
                VarSet(VAR_CHICKEN_FESTIVAL_RESULT, RunChickenFestivalContest());
                if (VarGet(VAR_CHICKEN_FESTIVAL_RESULT) == FESTIVAL_CONTEST_RESULT_WON)
                {
                    JumpToScript(EventScript_1163_FestivalEvent_ChickenFestival_PlayerVictory);
                }
                else
                {
                    JumpToScript(EventScript_1162_FestivalEvent_ChickenFestival_Closing);
                }
            }
            break;
        case CHOICE_OPTION_2:
            CloseTalkWindow();
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_RICK_NORMAL);
            SetTalkNameplateCharacter(ENTITY_RICK);
            ShowTalkMessage(gText_FestivalEvent_ChickenFestival_Opening_LetMeKnowWhenYoureReady);
            CloseTalkWindow();
            break;
    }
    if (WasNpcSpokenToToday(ENTITY_POPURI) == FALSE)
    {
        AddNpcFriendship(ENTITY_RICK, 5);
    }
    MarkNpcSpokenTo(ENTITY_RICK);
    SetEntityFacing(ENTITY_RICK, FACING_LEFT);
}
