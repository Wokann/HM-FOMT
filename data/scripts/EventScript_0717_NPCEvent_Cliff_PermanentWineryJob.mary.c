#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0717_NPCEvent_Cliff_PermanentWineryJob.mary.h"

void EventScript_0717_NPCEvent_Cliff_PermanentWineryJob(void)
{
    int var_0;
    ChangeMap(MAP_AJA_WINERY_1F, X(92), Y(153));
    SetEntityPosition(ENTITY_PLAYER, X(92), Y(153), FACING_UP);
    if (IsPlayerHoldingNothing() == TRUE)
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
    }
    else
    {
        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
    }
    SetEntityPosition(ENTITY_MANNA, X(92), Y(124), FACING_DOWN);
    SetEntityAnimation(ENTITY_MANNA, ANIMATION_MANNA_IDLE);
    FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_MANNA_NORMAL);
    SetTalkNameplateCharacter(ENTITY_MANNA);
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
    ShowSlowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_AskToHelpAtWineryUntilFive);
#elif defined(REGION_DE)
    ShowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_AskToHelpAtWineryUntilFive);
#endif
    CloseTalkWindow();
    OpenTalkWindow();
    var_0 = Show2TalkChoices(gText_NPCEvent_Cliff_PermanentWineryJob_ChoiceAcceptWineryHelp, gText_NPCEvent_Cliff_PermanentWineryJob_ChoiceDeclineWineryHelp);
    switch (var_0)
    {
        case CHOICE_OPTION_1:
            if (IsPlayerHoldingNothing() == FALSE)
            {
                CloseTalkWindow();
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_MANNA_NORMAL);
                SetTalkNameplateCharacter(ENTITY_MANNA);
                ShowSlowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_CannotWorkWhileHoldingItem);
                CloseTalkWindow();
                FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                ChangeMap(MAP_NORTH_SIDE_TOWN, X(232), Y(488));
                SetEntityPosition(ENTITY_PLAYER, X(232), Y(488), FACING_DOWN);
                FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                return;
            }
            else
            {
                CloseTalkWindow();
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_MANNA_HAPPY);
                SetTalkNameplateCharacter(ENTITY_MANNA);
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                ShowSlowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_GoodLuckWithWineryWork);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
                ShowSlowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_KeepUpTheGoodWork);
#endif
                CloseTalkWindow();
                VarSet(VAR_CLIFF_PERMANENT_WINERY_JOB_EVENT_STATE, EVENT_LIFECYCLE_IN_PROGRESS);
                FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                ChangeMap(MAP_NORTH_SIDE_TOWN, X(348), Y(483));
                if (VarGet(VAR_TOLD_CLIFF_ABOUT_GRAPE_HARVEST_JOB) == TRUE)
                {
                    SetEntityPosition(ENTITY_CLIFF, X(329), Y(474), FACING_RIGHT);
                    SetEntityAnimation(ENTITY_CLIFF, ANIMATION_CLIFF_IDLE);
                }
                SetEntityPosition(ENTITY_PLAYER, X(348), Y(483), FACING_RIGHT);
                if (IsPlayerHoldingNothing() == TRUE)
                {
                    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
                }
                else
                {
                    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
                }
                SetEntityPosition(ENTITY_DUKE, X(371), Y(483), FACING_LEFT);
                SetEntityAnimation(ENTITY_DUKE, ANIMATION_DUKE_IDLE);
                FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_DUKE_HAPPY);
                SetTalkNameplateCharacter(ENTITY_DUKE);
                if (VarGet(VAR_TOLD_CLIFF_ABOUT_GRAPE_HARVEST_JOB) == FALSE)
                {
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                    ShowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_KeepUpTheGoodWork);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
                    ShowSlowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_KeepUpTheGoodWork);
#endif
                    CloseTalkWindow();
                }
                else
                {
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                    ShowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_BothOfYouKeepUpTheGoodWork);
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
                    ShowSlowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_BothOfYouKeepUpTheGoodWork);
#endif
                    CloseTalkWindow();
                    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
                    WaitFrames(60);
                    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
                    WaitFrames(30);
                    OpenTalkWindow();
                    SetTalkPortrait(TALK_PORTRAIT_CLIFF_HAPPY);
                    SetTalkNameplateCharacter(ENTITY_CLIFF);
                    ShowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_DukeTellsPlayerToKeepWorking);
                    CloseTalkWindow();
                    SetEntityFacing(ENTITY_PLAYER, FACING_LEFT);
                    WaitFrames(30);
                    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
                    WaitFrames(60);
                    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
                }
                FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                ChangeMap(MAP_NORTH_SIDE_TOWN, X(232), Y(508));
                SetGameTime(17, 0);
                AddMoney(1000);
                AddNpcFriendship(ENTITY_DUKE, 20);
                AddNpcFriendship(ENTITY_MANNA, 20);
                if (VarGet(VAR_TOLD_CLIFF_ABOUT_GRAPE_HARVEST_JOB) == FALSE)
                {
                    SetEntityPosition(ENTITY_PLAYER, X(232), Y(508), FACING_UP);
                    if (IsPlayerHoldingNothing() == TRUE)
                    {
                        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
                    }
                    else
                    {
                        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
                    }
                }
                else
                {
                    SetEntityPosition(ENTITY_PLAYER, X(217), Y(508), FACING_UP);
                    if (IsPlayerHoldingNothing() == TRUE)
                    {
                        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
                    }
                    else
                    {
                        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
                    }
                    SetEntityPosition(ENTITY_CLIFF, X(241), Y(508), FACING_UP);
                    SetEntityAnimation(ENTITY_CLIFF, ANIMATION_CLIFF_IDLE);
                }
                SetEntityPosition(ENTITY_MANNA, X(217), Y(487), FACING_DOWN);
                SetEntityAnimation(ENTITY_MANNA, ANIMATION_MANNA_IDLE);
                SetEntityPosition(ENTITY_DUKE, X(243), Y(487), FACING_DOWN);
                SetEntityAnimation(ENTITY_DUKE, ANIMATION_DUKE_IDLE);
                FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_DUKE_HAPPY);
                SetTalkNameplateCharacter(ENTITY_DUKE);
                ShowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_WagesDeposited);
                CloseTalkWindow();
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_MANNA_HAPPY);
                SetTalkNameplateCharacter(ENTITY_MANNA);
                ShowSlowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_ThanksForHelpOffersGrapeJuice);
                CloseTalkWindow();
                SetPlayerHeldFood(ITEM_FOOD_WINE);
                WaitFrames(60);
                PlaySoundSequence(AUDIO_START, AUDIO_SFX_DRINK);
                ClearPlayerHeldItem();
                SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_DRINK);
                WaitFrames(72);
                SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
                WaitFrames(30);
                SetPlayerHeldFood(ITEM_FOOD_CHEESE_S);
                WaitFrames(60);
                PlaySoundSequence(AUDIO_START, AUDIO_SFX_EAT);
                ClearPlayerHeldItem();
                SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_EAT);
                WaitFrames(24);
                SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
                WaitFrames(30);
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_DUKE_HAPPY);
                SetTalkNameplateCharacter(ENTITY_DUKE);
                ShowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_DukeExplainsHarvestedGrapesBecomeWine);
                CloseTalkWindow();
                SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
                WaitFrames(60);
                SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
                WaitFrames(30);
                if (VarGet(VAR_TOLD_CLIFF_ABOUT_GRAPE_HARVEST_JOB) == FALSE)
                {
                    FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                    MoveEntityOffMap(ENTITY_DUKE);
                    MoveEntityOffMap(ENTITY_MANNA);
                    ChangeMap(MAP_NORTH_SIDE_TOWN, X(232), Y(508));
                    SetEntityPosition(ENTITY_PLAYER, X(232), Y(508), FACING_DOWN);
                    if (IsPlayerHoldingNothing() == TRUE)
                    {
                        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
                    }
                    else
                    {
                        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
                    }
                }
                else
                {
                    WaitFrames(60);
                    OpenTalkWindow();
                    SetTalkPortrait(TALK_PORTRAIT_DUKE_HAPPY);
                    SetTalkNameplateCharacter(ENTITY_DUKE);
                    ShowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_PlayerOffersCliffPermanentJob);
                    CloseTalkWindow();
                    ShowEntityEmote(ENTITY_CLIFF, ENTITY_EMOTE_EXCLAMATION, FALSE);
                    WaitFrames(60);
                    OpenTalkWindow();
                    SetTalkPortrait(TALK_PORTRAIT_CLIFF_NORMAL);
                    SetTalkNameplateCharacter(ENTITY_CLIFF);
                    ShowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_CliffAsksIfJobOfferIsSerious);
                    CloseTalkWindow();
                    OpenTalkWindow();
                    SetTalkPortrait(TALK_PORTRAIT_MANNA_HAPPY);
                    SetTalkNameplateCharacter(ENTITY_MANNA);
                    ShowSlowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_WineryNeedsHelpAfterAjaLeft);
                    CloseTalkWindow();
                    ShowEntityEmote(ENTITY_CLIFF, ENTITY_EMOTE_EXCLAMATION, FALSE);
                    WaitFrames(60);
                    OpenTalkWindow();
                    SetTalkPortrait(TALK_PORTRAIT_CLIFF_HAPPY);
                    SetTalkNameplateCharacter(ENTITY_CLIFF);
                    ShowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_CliffAcceptsPermanentJob);
                    CloseTalkWindow();
                    SetEntityFacing(ENTITY_PLAYER, FACING_RIGHT);
                    SetEntityFacing(ENTITY_CLIFF, FACING_LEFT);
                    WaitFrames(30);
                    OpenTalkWindow();
                    SetTalkPortrait(TALK_PORTRAIT_CLIFF_HAPPY);
                    SetTalkNameplateCharacter(ENTITY_CLIFF);
                    ShowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_CliffThanksPlayerForWineryOpportunity);
                    CloseTalkWindow();
                    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
                    WaitFrames(60);
                    SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
                    WaitFrames(30);
                    FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                    MoveEntityOffMap(ENTITY_DUKE);
                    MoveEntityOffMap(ENTITY_MANNA);
                    MoveEntityOffMap(ENTITY_CLIFF);
                    ChangeMap(MAP_NORTH_SIDE_TOWN, X(217), Y(508));
                    SetEntityPosition(ENTITY_PLAYER, X(217), Y(508), FACING_DOWN);
                    if (IsPlayerHoldingNothing() == TRUE)
                    {
                        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
                    }
                    else
                    {
                        SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
                    }
                    AddNpcFriendship(ENTITY_CLIFF, 20);
                }
                FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            }
            break;
        case CHOICE_OPTION_2:
            CloseTalkWindow();
            FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            ChangeMap(MAP_NORTH_SIDE_TOWN, X(231), Y(484));
            if (VarGet(VAR_TOLD_CLIFF_ABOUT_GRAPE_HARVEST_JOB) == TRUE)
            {
                SetEntityPosition(ENTITY_CLIFF, X(330), Y(472), FACING_RIGHT);
                SetEntityAnimation(ENTITY_CLIFF, ANIMATION_CLIFF_IDLE);
            }
            SetEntityPosition(ENTITY_PLAYER, X(231), Y(484), FACING_DOWN);
            if (IsPlayerHoldingNothing() == TRUE)
            {
                SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            }
            else
            {
                SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_HOLDING_ITEM);
            }
            SetEntityPosition(ENTITY_DUKE, X(316), Y(483), FACING_RIGHT);
            SetEntityAnimation(ENTITY_DUKE, ANIMATION_DUKE_IDLE);
            FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            WaitFrames(30);
            SetEntityFacing(ENTITY_PLAYER, FACING_RIGHT);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_WALK_EMPTY_HANDED);
            MoveEntityXTo(ENTITY_PLAYER, X(262), ENTITY_MOVE_SPEED_1_PIXEL_PER_FRAME);
            WaitForEntityMovement(ENTITY_PLAYER);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            SetEntityFacing(ENTITY_DUKE, FACING_LEFT);
            if (VarGet(VAR_TOLD_CLIFF_ABOUT_GRAPE_HARVEST_JOB) == TRUE)
            {
                SetEntityFacing(ENTITY_CLIFF, FACING_LEFT);
            }
            WaitFrames(30);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_LOWER_HEAD);
            WaitFrames(60);
            SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
            WaitFrames(30);
            if (VarGet(VAR_TOLD_CLIFF_ABOUT_GRAPE_HARVEST_JOB) == FALSE)
            {
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_DUKE_NORMAL);
                SetTalkNameplateCharacter(ENTITY_DUKE);
                ShowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_DukeSaysNoNeedToApologizeAndReturnsToWork);
                CloseTalkWindow();
                FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                OpenTalkWindow();
                ShowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_DukeReturnsEveryoneToWork);
                CloseTalkWindow();
                PlacePlayerAtFarmhouseBed();
                SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
                SetGameTime(17, 0);
                AddNpcFriendship(ENTITY_DUKE, mary_negated_int(-10));
                AddNpcFriendship(ENTITY_MANNA, mary_negated_int(-10));
                FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            }
            else
            {
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_DUKE_NORMAL);
                SetTalkNameplateCharacter(ENTITY_DUKE);
                ShowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_DukeThanksPlayerForInvitingCliff);
                CloseTalkWindow();
                OpenTalkWindow();
                SetTalkPortrait(TALK_PORTRAIT_CLIFF_HAPPY);
                SetTalkNameplateCharacter(ENTITY_CLIFF);
                ShowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_PlayerContinuesWineryWork);
                CloseTalkWindow();
                FadeOutScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                OpenTalkWindow();
                ShowTalkMessage(gText_NPCEvent_Cliff_PermanentWineryJob_InspiredByCliffsWineryWork);
                CloseTalkWindow();
                PlacePlayerAtFarmhouseBed();
                SetEntityAnimation(ENTITY_PLAYER, ANIMATION_PLAYER_IDLE_EMPTY_HANDED);
                SetGameTime(17, 0);
                FadeInScreen(SCREEN_FADE_STYLE_BLACK_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            }
            break;
    }
    MarkNpcSpokenTo(ENTITY_MANNA);
    MarkNpcSpokenTo(ENTITY_DUKE);
    if (VarGet(VAR_TOLD_CLIFF_ABOUT_GRAPE_HARVEST_JOB) == TRUE)
    {
        MarkNpcSpokenTo(ENTITY_CLIFF);
    }
    VarSet(VAR_CLIFF_PERMANENT_WINERY_JOB_EVENT_STATE, EVENT_LIFECYCLE_COMPLETED);
    VarSet(VAR_CLIFF_WINERY_EMPLOYMENT_STATUS, CLIFF_WINERY_PERMANENT_EMPLOYEE);
}
