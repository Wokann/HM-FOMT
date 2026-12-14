#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0705_NPCEvent_RickAndKaren_MarriedDialogueInteractWithRick.mary.h"

void EventScript_0705_NPCEvent_RickAndKaren_MarriedDialogueInteractWithRick(void)
{
    SetEntityFacing(ENTITY_RICK, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    if (WasNpcSpokenToJustNow(ENTITY_RICK) == FALSE)
    {
        SetTalkPortrait(TALK_PORTRAIT_RICK_NORMAL);
        SetTalkNameplateCharacter(ENTITY_RICK);
        ShowTalkMessage(gText_NPCEvent_RickAndKaren_MarriedDialogueInteractWithRick_RickEnjoysMarriedLife);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_KAREN, FACING_RIGHT);
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_KAREN_SURPRISED);
        SetTalkNameplateCharacter(ENTITY_KAREN);
        ShowTalkMessage(gText_NPCEvent_RickAndKaren_MarriedDialogueInteractWithRick_KarenTellsRickToStop);
    }
    else
    {
        SetTalkPortrait(TALK_PORTRAIT_RICK_HAPPY);
        SetTalkNameplateCharacter(ENTITY_RICK);
        ShowTalkMessage(gText_NPCEvent_RickAndKaren_MarriedDialogueInteractWithRick_RickExpressesHappinessMarryingKaren);
        SetEntityFacing(ENTITY_KAREN, FACING_RIGHT);
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_KAREN_SURPRISED);
        SetTalkNameplateCharacter(ENTITY_KAREN);
        ShowTalkMessage(gText_NPCEvent_RickAndKaren_MarriedDialogueInteractWithRick_KarenAsksRickNotToEmbarrassHerBeforePlayer);
    }
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_RICK);
    MarkNpcSpokenTo(ENTITY_KAREN);
    SetEntityFacing(ENTITY_RICK, FACING_LEFT);
    SetEntityFacing(ENTITY_KAREN, FACING_RIGHT);
    return;
}
