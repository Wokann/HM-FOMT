#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0769_NPCEvent_Jeff_BloodTypeCorrection.mary.h"

void EventScript_0769_NPCEvent_Jeff_BloodTypeCorrection(void)
{
    ChangeMap(MAP_MINERAL_CLINIC_1F, X(184), Y(320));
    SetEntityPosition(ENTITY_PLAYER, X(184), Y(320), FACING_UP);
    if (IsPlayerHoldingNothing() == TRUE)
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    if (IsPlayerHoldingNothing() == TRUE)
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_HOLDING_ITEM);
    }
    MoveEntityYTo(ENTITY_PLAYER, Y(250), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_PLAYER);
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
    SetTalkPortrait(TALK_PORTRAIT_JEFF_ANGRY);
    SetTalkNameplateCharacter(ENTITY_JEFF);
    ShowTalkMessage(gText_NPCEvent_Jeff_BloodTypeCorrection_JeffRejectsCorrectedBloodType);
    CloseTalkWindow();
    ShowEntityEmote(ENTITY_PLAYER, ENTITY_EMOTE_EXCLAMATION, FALSE);
    WaitFrames(60);
    FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    ChangeMap(MAP_MINERAL_CLINIC_1F, X(264), Y(137));
    SetEntityPosition(ENTITY_JEFF, X(233), Y(124), FACING_RIGHT);
    SetEntityAnimation(ENTITY_JEFF, ANIMATION_JEFF_IDLE);
    SetEntityPosition(ENTITY_DOCTOR, X(260), Y(124), FACING_LEFT);
    SetEntityAnimation(ENTITY_DOCTOR, ANIMATION_DOCTOR_IDLE);
    SetEntityPosition(ENTITY_PLAYER, X(220), Y(260), FACING_UP);
    if (IsPlayerHoldingNothing() == TRUE)
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_DOCTOR_NORMAL);
    SetTalkNameplateCharacter(ENTITY_DOCTOR);
    ShowTalkMessage(gText_NPCEvent_Jeff_BloodTypeCorrection_DoctorConfirmsNewResultIsCorrect);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_JEFF_AFRAID);
    SetTalkNameplateCharacter(ENTITY_JEFF);
    ShowTalkMessage(gText_NPCEvent_Jeff_BloodTypeCorrection_JeffReactsToYearsOfWrongBelief);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_DOCTOR_AFRAID);
    SetTalkNameplateCharacter(ENTITY_DOCTOR);
    ShowTalkMessage(gText_NPCEvent_Jeff_BloodTypeCorrection_DoctorAdvisesJeffToAcceptResult);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_JEFF_HURT);
    SetTalkNameplateCharacter(ENTITY_JEFF);
    ShowTalkMessage(gText_NPCEvent_Jeff_BloodTypeCorrection_JeffFallsSilent);
    CloseTalkWindow();
    if (IsPlayerHoldingNothing() == TRUE)
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_HOLDING_ITEM);
    }
    MoveEntityYTo(ENTITY_PLAYER, Y(151), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
    WaitForEntityMovement(ENTITY_PLAYER);
    if (IsPlayerHoldingNothing() == TRUE)
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    WaitFrames(30);
    SetEntityFacing(ENTITY_JEFF, FACING_DOWN);
    SetEntityFacing(ENTITY_DOCTOR, FACING_DOWN);
    WaitFrames(30);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_DOCTOR_NORMAL);
    SetTalkNameplateCharacter(ENTITY_DOCTOR);
    ShowTalkMessage(gText_NPCEvent_Jeff_BloodTypeCorrection_DoctorAsksPlayerWhatIsWrong);
    CloseTalkWindow();
    ShowEntityEmote(ENTITY_PLAYER, ENTITY_EMOTE_QUESTION, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_DOCTOR_SURPRISED);
    SetTalkNameplateCharacter(ENTITY_DOCTOR);
    ShowTalkMessage(gText_NPCEvent_Jeff_BloodTypeCorrection_DoctorApologizesPlayerOverheard);
    SetTalkPortrait(TALK_PORTRAIT_DOCTOR_NORMAL);
    ShowTalkMessage(gText_NPCEvent_Jeff_BloodTypeCorrection_DoctorExplainsImportantDiscoveryAboutJeff);
    CloseTalkWindow();
    ShowEntityEmote(ENTITY_PLAYER, ENTITY_EMOTE_QUESTION, FALSE);
    WaitFrames(60);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_JEFF_AFRAID);
    SetTalkNameplateCharacter(ENTITY_JEFF);
    ShowTalkMessage(gText_NPCEvent_Jeff_BloodTypeCorrection_JeffExplainsEarlierBloodTypeResultWasWrong);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_DOCTOR_AFRAID);
    SetTalkNameplateCharacter(ENTITY_DOCTOR);
    ShowTalkMessage(gText_NPCEvent_Jeff_BloodTypeCorrection_DoctorApologizesForClericalError);
    CloseTalkWindow();
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_JEFF_AFRAID);
    SetTalkNameplateCharacter(ENTITY_JEFF);
    ShowTalkMessage(gText_NPCEvent_Jeff_BloodTypeCorrection_JeffSaysOldBloodTypeSeemedToFitPersonality);
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_JEFF);
    MarkNpcSpokenTo(ENTITY_DOCTOR);
    EnableScriptedNpcControl();
    PanCameraTo(X(220), Y(151), CAMERA_MOVE_SPEED_NOMINAL_2_PIXELS_PER_UPDATE);
    WaitForCameraMovement();
    VarSet(VAR_JEFF_BLOOD_TYPE_CORRECTION_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
    SetEntityEventScript(ENTITY_DOCTOR, EventScript_0770_NPCEvent_Jeff_BloodTypeCorrection_FollowupDoctorDialogue);
    SetEntityEventScript(ENTITY_JEFF, EventScript_0771_NPCEvent_Jeff_BloodTypeCorrection_FollowupJeffDialogue);
    SetEntityEventScript(ENTITY_ELLI, EventScript_0772_NPCEvent_Jeff_BloodTypeCorrection_FollowupElliDialogue);
}
