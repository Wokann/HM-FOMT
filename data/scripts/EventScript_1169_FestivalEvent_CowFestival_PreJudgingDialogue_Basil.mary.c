#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1169_FestivalEvent_CowFestival_PreJudgingDialogue_Basil.mary.h"

void EventScript_1169_FestivalEvent_CowFestival_PreJudgingDialogue_Basil(void)
{
    if (HasMetNpc(ENTITY_BASIL) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_BASIL);
    }
    SetEntityFacing(ENTITY_BASIL, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_COW_FESTIVAL_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_BASIL_HAPPY);
        SetTalkNameplateCharacter(ENTITY_BASIL);
        ShowTalkMessage(gText_FestivalEvent_CowFestival_PreJudgingDialogue_Basil_GoodGirlILoveAnimalsEspecially);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_BASIL_HAPPY);
        SetTalkNameplateCharacter(ENTITY_BASIL);
        ShowTalkMessage(gText_FestivalEvent_CowFestival_PreJudgingDialogue_Basil_IThinkYourCowHasA);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_BASIL) == FALSE)
    {
        AddNpcFriendship(ENTITY_BASIL, 5);
    }
    MarkNpcSpokenTo(ENTITY_BASIL);
    SetEntityFacing(ENTITY_BASIL, FACING_UP);
}
