#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1118_FestivalEvent_CookingFestival_PostJudgingDialogue_Doctor.mary.h"

void EventScript_1118_FestivalEvent_CookingFestival_PostJudgingDialogue_Doctor(void)
{
    if (HasMetNpc(ENTITY_DOCTOR) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_DOCTOR);
    }
    SetEntityFacing(ENTITY_DOCTOR, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_DOCTOR_NORMAL);
    SetTalkNameplateCharacter(ENTITY_DOCTOR);
    ShowTalkMessage(gText_FestivalEvent_CookingFestival_PostJudgingDialogue_Doctor);
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_DOCTOR) == FALSE)
    {
        AddNpcFriendship(ENTITY_DOCTOR, 5);
    }
    SetEntityFacing(ENTITY_DOCTOR, FACING_UP);
    MarkNpcSpokenTo(ENTITY_DOCTOR);
}
