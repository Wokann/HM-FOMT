#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0985_FarmEvent_Livestock_DeathConsequences.mary.h"

void EventScript_0985_FarmEvent_Livestock_DeathConsequences(void)
{
    int var_0, var_1, var_2, var_3, var_4, var_5, var_6, var_7, var_8;
    var_0 = CountLivestockByLifeState(ANIMAL_KIND_COW, LIVESTOCK_LIFE_STATE_DIED_NATURALLY);
    var_1 = CountLivestockByLifeState(ANIMAL_KIND_SHEEP, LIVESTOCK_LIFE_STATE_DIED_NATURALLY);
    var_2 = CountLivestockByLifeState(ANIMAL_KIND_CHICKEN, LIVESTOCK_LIFE_STATE_DIED_NATURALLY);
    var_3 = var_0 + var_1 + var_2;
    var_4 = CountLivestockByLifeState(ANIMAL_KIND_COW, LIVESTOCK_LIFE_STATE_DIED_FROM_NEGLECT);
    var_5 = CountLivestockByLifeState(ANIMAL_KIND_SHEEP, LIVESTOCK_LIFE_STATE_DIED_FROM_NEGLECT);
    var_6 = CountLivestockByLifeState(ANIMAL_KIND_CHICKEN, LIVESTOCK_LIFE_STATE_DIED_FROM_NEGLECT);
    var_7 = var_4 + var_5 + var_6;
    var_8 = var_3 + var_7;
    if (var_8 != 0)
    {
        ChangeMap(MAP_NORTH_SIDE_TOWN, X(1095), Y(163));
        PlayBGM(AUDIO_START_WEAK, AUDIO_BGM_SADNESS);
        SetEntityPosition(ENTITY_PLAYER, X(1095), Y(163), FACING_UP);
        PreparePlayerForScriptedAnimation();
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
        SetEntityPosition(ENTITY_CARTER, X(1095), Y(140), FACING_DOWN);
        SetEntityAnimation(ENTITY_CARTER, ANIMATION_CARTER_IDLE);
        if (var_2 || var_6)
        {
            SetEntityPosition(ENTITY_RICK, X(1077), Y(163), FACING_UP);
            SetEntityAnimation(ENTITY_RICK, ANIMATION_RICK_IDLE);
        }
        if (var_0 || var_4 || var_1 || var_5)
        {
            SetEntityPosition(ENTITY_BARLEY, X(1115), Y(163), FACING_UP);
            SetEntityAnimation(ENTITY_BARLEY, ANIMATION_BARLEY_IDLE);
        }
        FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
        WaitFrames(30);
        if (var_7)
        {
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_CARTER_AFRAID);
            SetTalkNameplateCharacter(ENTITY_CARTER);
            ShowLivestockNeglectDeathSummary();
            CloseTalkWindow();
            if (var_6)
            {
                SetEntityFacing(ENTITY_RICK, FACING_RIGHT);
                SetEntityFacing(ENTITY_PLAYER, FACING_LEFT);
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_RICK_ANGRY);
                SetTalkNameplateCharacter(ENTITY_RICK);
                ShowTalkMessage(gText_FarmEvent_Livestock_DeathConsequences_RickChastisesPlayer);
                CloseTalkWindow();
                SetEntityFacing(ENTITY_RICK, FACING_UP);
                SetEntityFacing(ENTITY_PLAYER, FACING_UP);
            }
            WaitFrames(30);
            if (var_4 || var_5)
            {
                SetEntityFacing(ENTITY_BARLEY, FACING_LEFT);
                SetEntityFacing(ENTITY_PLAYER, FACING_RIGHT);
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_BARLEY_AFRAID);
                SetTalkNameplateCharacter(ENTITY_BARLEY);
                ShowTalkMessage(gText_FarmEvent_Livestock_DeathConsequences_RickWarnsAnimalsDependOnPlayer);
                CloseTalkWindow();
                SetEntityFacing(ENTITY_BARLEY, FACING_UP);
                SetEntityFacing(ENTITY_PLAYER, FACING_UP);
            }
            RemoveLivestockDeadFromNeglect();
            AddNpcFriendship(ENTITY_LILLIA, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_RICK, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_POPURI, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_BARLEY, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_MAY, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_SAIBARA, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_GRAY, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_DUKE, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_MANNA, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_BASIL, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_ANNA, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_MARY, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_THOMAS, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_HARRIS, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_ELLEN, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_STU, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_JEFF, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_SASHA, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_KAREN, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_DOCTOR, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_ELLI, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_CARTER, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_CLIFF, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_DOUG, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_ANN, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_KAI, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_GOTZ, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_ZACK, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_WON, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_GOURMET, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_HARVEST_GODDESS, mary_negated_int(-3) * var_7);
            if (VarGet(VAR_VAN_INTRODUCTION_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED)
            {
                AddNpcFriendship(ENTITY_VAN, mary_negated_int(-3) * var_7);
            }
            if (VarGet(VAR_LOU_OR_RUBY_INTRODUCTION_EVENT_STATE) == EVENT_LIFECYCLE_COMPLETED)
            {
                AddNpcFriendship(ENTITY_LOU_OR_RUBY, mary_negated_int(-3) * var_7);
            }
            AddNpcFriendship(ENTITY_CHILD, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_STAID, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_NAPPY, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_BOLD, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_CHEF, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_AQUA, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_HOGGY, mary_negated_int(-3) * var_7);
            AddNpcFriendship(ENTITY_TIMID, mary_negated_int(-3) * var_7);
            AddMarriageCandidateLove(ENTITY_POPURI, mary_negated_int(-300) * var_7);
            AddMarriageCandidateLove(ENTITY_MARY, mary_negated_int(-300) * var_7);
            AddMarriageCandidateLove(ENTITY_KAREN, mary_negated_int(-300) * var_7);
            AddMarriageCandidateLove(ENTITY_ELLI, mary_negated_int(-300) * var_7);
            AddMarriageCandidateLove(ENTITY_ANN, mary_negated_int(-300) * var_7);
            AddMarriageCandidateLove(ENTITY_HARVEST_GODDESS, mary_negated_int(-300) * var_7);
        }
        if (var_3)
        {
            OpenTalkWindow();
            SetTalkPortrait(TALK_PORTRAIT_CARTER_AFRAID);
            SetTalkNameplateCharacter(ENTITY_CARTER);
            ShowNaturalLivestockDeathSummary();
            CloseTalkWindow();
            if (var_2)
            {
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_RICK_AFRAID);
                SetTalkNameplateCharacter(ENTITY_RICK);
                ShowTalkMessage(gText_FarmEvent_Livestock_DeathConsequences_CarterExplainsDeathIsInevitable);
                CloseTalkWindow();
            }
            WaitFrames(30);
            if (var_0 || var_1)
            {
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_BARLEY_AFRAID);
                SetTalkNameplateCharacter(ENTITY_BARLEY);
                ShowTalkMessage(gText_FarmEvent_Livestock_DeathConsequences_CarterEncouragesPlayer);
                CloseTalkWindow();
            }
            RemoveNaturallyDeadLivestock();
        }
        WaitFrames(30);
        FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    }
    JumpToScript(EventScript_0986_SystemEvent_SleepRecoveryAndCursedHammerSickleBlessing);
}
