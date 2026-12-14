#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1154_FestivalEvent_ChickenFestival_PostTournamentDialogue_Rick.mary.h"

void EventScript_1154_FestivalEvent_ChickenFestival_PostTournamentDialogue_Rick(void)
{
    int var_0;
    var_0 = GetContestAnimalIndex(ANIMAL_KIND_CHICKEN);
    SetTextVariableToAnimalName(TEXT_VARIABLE_1, ANIMAL_KIND_CHICKEN, var_0);
    if (HasMetNpc(ENTITY_RICK) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_RICK);
    }
    SetEntityFacing(ENTITY_RICK, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_CHICKEN_FESTIVAL_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_RICK_NORMAL);
        SetTalkNameplateCharacter(ENTITY_RICK);
        ShowTalkMessage(gText_FestivalEvent_ChickenFestival_PostTournamentDialogue_Rick_ThisYearsCompetitionWasGreatDont);
    }
    else
    {
        if (VarGet(VAR_CHICKEN_FESTIVAL_RESULT) == FESTIVAL_CONTEST_RESULT_WON)
        {
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_RICK_HAPPY);
            SetTalkNameplateCharacter(ENTITY_RICK);
            ShowTalkMessage(gText_FestivalEvent_ChickenFestival_PostTournamentDialogue_Rick_PraisesSelectedChickenStrength);
        }
        else
        {
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_RICK_NORMAL);
            SetTalkNameplateCharacter(ENTITY_RICK);
            ShowTalkMessage(gText_FestivalEvent_ChickenFestival_PostTournamentDialogue_Rick_SorryYouDidntWinAllThe);
        }
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_RICK) == FALSE)
    {
        AddNpcFriendship(ENTITY_RICK, 5);
    }
    MarkNpcSpokenTo(ENTITY_RICK);
    SetEntityFacing(ENTITY_RICK, FACING_LEFT);
}
