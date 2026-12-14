#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1275_FestivalEvent_SheepFestival_PreJudgingDialogue_May.mary.h"

void EventScript_1275_FestivalEvent_SheepFestival_PreJudgingDialogue_May(void)
{
    if (HasMetNpc(ENTITY_MAY) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_MAY);
    }
    SetEntityFacing(ENTITY_MAY, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_SHEEP_FESTIVAL_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_MAY_HAPPY);
        SetTalkNameplateCharacter(ENTITY_MAY);
        ShowTalkMessage(gText_FestivalEvent_SheepFestival_PreJudgingDialogue_May_IHaveAWoolBlanketYou);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_MAY_HAPPY);
        SetTalkNameplateCharacter(ENTITY_MAY);
        ShowTalkMessage(gText_FestivalEvent_SheepFestival_PreJudgingDialogue_May_IfYourSheepDoesntWinIll);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_MAY) == FALSE)
    {
        AddNpcFriendship(ENTITY_MAY, 5);
    }
    MarkNpcSpokenTo(ENTITY_MAY);
    SetEntityFacing(ENTITY_MAY, FACING_LEFT);
}
