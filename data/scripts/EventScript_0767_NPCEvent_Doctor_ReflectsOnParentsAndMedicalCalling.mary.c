#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0767_NPCEvent_Doctor_ReflectsOnParentsAndMedicalCalling.mary.h"

void EventScript_0767_NPCEvent_Doctor_ReflectsOnParentsAndMedicalCalling(void)
{
    ChangeMap(MAP_MOTHERS_HILL_MIDDLE, X(422), Y(584));
    SetEntityPosition(ENTITY_PLAYER, X(612), Y(584), FACING_LEFT);
    if (IsPlayerHoldingNothing() == TRUE)
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    SetEntityPosition(ENTITY_DOCTOR, X(422), Y(556), FACING_UP);
    SetEntityAnimation(ENTITY_DOCTOR, ANIMATION_DOCTOR_IDLE);
    if (GetEntityMapId(ENTITY_GOTZ) == MAP_MOTHERS_HILL_MIDDLE)
    {
        MoveEntityOffMap(ENTITY_GOTZ);
    }
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    if (IsPlayerHoldingNothing() == TRUE)
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_EMPTY_HANDED);
        MoveEntityXTo(ENTITY_PLAYER, X(422), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
        WaitForEntityMovement(ENTITY_PLAYER);
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
        SetEntityFacing(ENTITY_PLAYER, FACING_UP);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_HOLDING_ITEM);
        MoveEntityXTo(ENTITY_PLAYER, X(422), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
        WaitForEntityMovement(ENTITY_PLAYER);
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
        SetEntityFacing(ENTITY_PLAYER, FACING_UP);
    }
    WaitFrames(30);
    ShowEntityEmote(ENTITY_DOCTOR, ENTITY_EMOTE_EXCLAMATION, FALSE);
    WaitFrames(60);
    SetEntityFacing(ENTITY_DOCTOR, FACING_DOWN);
    WaitFrames(30);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_DOCTOR_AFRAID);
    SetTalkNameplateCharacter(ENTITY_DOCTOR);
    ShowTalkMessage(gText_NPCEvent_Doctor_ReflectsOnParentsAndMedicalCalling_DoctorSaysHeWasThinkingAboutParents);
    SetTalkPortrait(TALK_PORTRAIT_DOCTOR_NORMAL);
    ShowTalkMessage(gText_NPCEvent_Doctor_ReflectsOnParentsAndMedicalCalling_DoctorExplainsFamilyMedicalProfession);
    CloseTalkWindow();
    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
    WaitFrames(60);
    if (IsPlayerHoldingNothing() == TRUE)
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    WaitFrames(30);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_DOCTOR_AFRAID);
    SetTalkNameplateCharacter(ENTITY_DOCTOR);
    ShowTalkMessage(gText_NPCEvent_Doctor_ReflectsOnParentsAndMedicalCalling_DoctorRecallsLonelinessAndResentingParentsWork);
    SetTalkPortrait(TALK_PORTRAIT_DOCTOR_HAPPY);
    ShowTalkMessage(gText_NPCEvent_Doctor_ReflectsOnParentsAndMedicalCalling_DoctorUnderstandsParentsAfterBecomingDoctor);
    CloseTalkWindow();
    SetEntityFacing(ENTITY_DOCTOR, FACING_UP);
    MarkNpcSpokenTo(ENTITY_DOCTOR);
    EnableScriptedNpcControl();
    VarSet(VAR_DOCTOR_REFLECTS_ON_PARENTS_AND_MEDICAL_CALLING_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
    SetEntityEventScript(ENTITY_DOCTOR, EventScript_0768_NPCEvent_Doctor_ReflectsOnParentsAndMedicalCalling_FollowupDoctorDialogue);
}
