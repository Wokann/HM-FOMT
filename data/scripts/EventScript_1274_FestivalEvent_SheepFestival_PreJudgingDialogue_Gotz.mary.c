#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1274_FestivalEvent_SheepFestival_PreJudgingDialogue_Gotz.mary.h"

void EventScript_1274_FestivalEvent_SheepFestival_PreJudgingDialogue_Gotz(void)
{
    if (HasMetNpc(ENTITY_GOTZ) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_GOTZ);
    }
    SetEntityFacing(ENTITY_GOTZ, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_SHEEP_FESTIVAL_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_GOTZ_NORMAL);
        SetTalkNameplateCharacter(ENTITY_GOTZ);
        ShowTalkMessage(gText_FestivalEvent_SheepFestival_PreJudgingDialogue_Gotz_NoPlayerEntryComment);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_GOTZ_NORMAL);
        SetTalkNameplateCharacter(ENTITY_GOTZ);
        ShowTalkMessage(gText_FestivalEvent_SheepFestival_PreJudgingDialogue_Gotz_CommentsOnPlayersEnteredSheep);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_GOTZ) == FALSE)
    {
        AddNpcFriendship(ENTITY_GOTZ, 5);
    }
    MarkNpcSpokenTo(ENTITY_GOTZ);
    SetEntityFacing(ENTITY_GOTZ, FACING_DOWN);
}
