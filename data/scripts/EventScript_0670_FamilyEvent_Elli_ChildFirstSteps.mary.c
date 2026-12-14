#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0670_FamilyEvent_Elli_ChildFirstSteps.mary.h"

void EventScript_0670_FamilyEvent_Elli_ChildFirstSteps(void)
{
    ChangeMap(MAP_FARMHOUSE, X(332), Y(124));
    PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_LOVE_EVENT);
    SetEntityPosition(ENTITY_PLAYER, X(332), Y(124), FACING_RIGHT);
    if (IsPlayerHoldingNothing())
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    SetEntityPosition(ENTITY_ELLI, X(360), Y(124), FACING_LEFT);
    SetEntityAnimation(ENTITY_ELLI, ANIMATION_ELLI_IDLE);
    SetEntityPosition(ENTITY_CHILD, X(180), Y(124), FACING_RIGHT);
    SetEntityAnimation(ENTITY_CHILD, ANIMATION_CHILD_WALKING_IDLE);
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_ELLI);
    SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
    ShowTalkHeartIndicator(ENTITY_ELLI);
    ShowTalkMessage(gText_FamilyEvent_Elli_ChildFirstSteps_ElliRevealsSurprise);
    CloseTalkWindow();
    ShowEntityEmote(ENTITY_PLAYER, ENTITY_EMOTE_QUESTION, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_ELLI);
    SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
    ShowTalkMessage(gText_FamilyEvent_Elli_ChildFirstSteps_ElliCallsChildToShowPlayer);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_CHILD);
    SetTalkPortrait(TALK_PORTRAIT_BABY_HAPPY);
    ShowTalkMessage(gText_FamilyEvent_Elli_ChildFirstSteps_ChildCallsPlayerBeforeWalking);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_PLAYER, FACING_LEFT);
    WaitFrames(60);
    ShowEntityEmote(ENTITY_PLAYER, ENTITY_EMOTE_EXCLAMATION, FALSE);
    WaitFrames(60);
    SetEntityAnimation(ENTITY_CHILD, ANIMATION_CHILD_FIRST_STEPS_WALK);
    MoveEntityXTo(ENTITY_CHILD, X(245), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_CHILD);
    SetEntityAnimation(ENTITY_CHILD, ANIMATION_CHILD_WALKING_IDLE);
    WaitFrames(60);
    SetEntityFacing(ENTITY_PLAYER, FACING_RIGHT);
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_ELLI);
    SetTalkPortrait(TALK_PORTRAIT_ELLI_NORMAL);
    ShowTalkHeartIndicator(ENTITY_ELLI);
    ShowTalkMessage(gText_FamilyEvent_Elli_ChildFirstSteps_ElliCelebratesFirstSteps);
    CloseTalkWindow();
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
    WaitFrames(60);
    if (IsPlayerHoldingNothing())
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_ELLI);
    SetTalkPortrait(TALK_PORTRAIT_ELLI_NORMAL);
    ShowTalkHeartIndicator(ENTITY_ELLI);
    ShowTalkMessage(gText_FamilyEvent_Elli_ChildFirstSteps_ElliSaysChildTookFirstStepsThatDay);
    SetTalkNameplateCharacter(ENTITY_ELLI);
    SetTalkPortrait(TALK_PORTRAIT_ELLI_HAPPY);
    ShowTalkHeartIndicator(ENTITY_ELLI);
    ShowTalkMessage(gText_FamilyEvent_Elli_ChildFirstSteps_ElliMarvelsAtChildsGrowth);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_ELLI);
    MarkNpcSpokenTo(ENTITY_CHILD);
    AddMarriageCandidateLove(ENTITY_ELLI, 3000);
    AddNpcFriendship(ENTITY_CHILD, 20);
    VarSet(VAR_CHILD_CAN_WALK, CHILD_WALKING_CAN_WALK);
    EnableScriptedNpcControl();
    SetEntityEventScript(ENTITY_ELLI, EventScript_0672_FamilyEvent_Elli_ChildFirstSteps_FollowupElliDialogue);
    SetEntityEventScript(ENTITY_CHILD, EventScript_0671_FamilyEvent_Elli_ChildFirstSteps_FollowupChildDialogue);
    VarSet(VAR_ELLI_CHILD_FIRST_STEPS_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
}
