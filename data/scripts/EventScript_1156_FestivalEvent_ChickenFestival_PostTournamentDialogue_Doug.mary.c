#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1156_FestivalEvent_ChickenFestival_PostTournamentDialogue_Doug.mary.h"

void EventScript_1156_FestivalEvent_ChickenFestival_PostTournamentDialogue_Doug(void)
{
    if (HasMetNpc(ENTITY_DOUG) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_DOUG);
    }
    SetEntityFacing(ENTITY_DOUG, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_CHICKEN_FESTIVAL_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        TalkOpen();
        SetTalkPortrait(TALK_PORTRAIT_DOUG_NORMAL);
        SetTalkNameplateCharacter(ENTITY_DOUG);
        TalkMessage(gText_FestivalEvent_ChickenFestival_PostTournamentDialogue_Doug_IKnewWhoWouldWinFrom);
    }
    else
    {
        if (VarGet(VAR_CHICKEN_FESTIVAL_RESULT) == FESTIVAL_CONTEST_RESULT_WON)
        {
            TalkOpen();
            SetTalkPortrait(TALK_PORTRAIT_DOUG_HAPPY);
            SetTalkNameplateCharacter(ENTITY_DOUG);
            TalkMessage(gText_FestivalEvent_ChickenFestival_PostTournamentDialogue_Doug_IKnewYourChickenWasThe);
        }
        else
        {
            TalkOpen();
            SetTalkPortrait(TALK_PORTRAIT_DOUG_AFRAID);
            SetTalkNameplateCharacter(ENTITY_DOUG);
            TalkMessage(gText_FestivalEvent_ChickenFestival_PostTournamentDialogue_Doug_IsYourChickenHavingAnOff);
        }
    }
    TalkClose();
    if (WasNpcSpokenToToday(ENTITY_DOUG) == FALSE)
    {
        AddNpcFriendship(ENTITY_DOUG, 5);
    }
    MarkNpcSpokenTo(ENTITY_DOUG);
    SetEntityFacing(ENTITY_DOUG, FACING_LEFT);
}
