#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1171_FestivalEvent_CowFestival_PreJudgingDialogue_Thomas.mary.h"

void EventScript_1171_FestivalEvent_CowFestival_PreJudgingDialogue_Thomas(void)
{
    if (HasMetNpc(ENTITY_THOMAS) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_THOMAS);
    }
    SetEntityFacing(ENTITY_THOMAS, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    if (VarGet(VAR_COW_FESTIVAL_PLAYER_ENTRY_SELECTED) == FESTIVAL_PLAYER_ENTRY_NOT_SELECTED)
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_THOMAS_HAPPY);
        SetTalkNameplateCharacter(ENTITY_THOMAS);
        ShowTalkMessage(gText_FestivalEvent_CowFestival_PreJudgingDialogue_Thomas_WhichCowDoYouLikeBest);
    }
    else
    {
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_THOMAS_HAPPY);
        SetTalkNameplateCharacter(ENTITY_THOMAS);
        ShowTalkMessage(gText_FestivalEvent_CowFestival_PreJudgingDialogue_Thomas_ImGladYouEnteredWhoDo);
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_THOMAS) == FALSE)
    {
        AddNpcFriendship(ENTITY_THOMAS, 5);
    }
    MarkNpcSpokenTo(ENTITY_THOMAS);
    SetEntityFacing(ENTITY_THOMAS, FACING_RIGHT);
}
