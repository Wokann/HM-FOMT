#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0540_TV_EntertainmentChannel.h"

void EventScript_0540_TV_EntertainmentChannel(void)
{
    int unused_0, var_1;
    OpenTalkWindow();
    if ((VarGet(VAR_HOUR) == 4 || VarGet(VAR_HOUR) == 16) && VarGet(VAR_MINUTE) == 44)
    {
        SetTelevisionProgram(TELEVISION_PROGRAM_NO_SIGNAL);
#if defined(BUGFIX) || defined(ROM_REGION_JP)
        // Transfer to the hidden program, which closes the TV on completion.
        JumpToScript(EventScript_1032_TV_4AMHiddenBroadcast);
#endif
    }
    else
    {
        if (VarGet(VAR_WEATHER_TODAY) == WEATHER_TYPHOON || VarGet(VAR_WEATHER_TODAY) == WEATHER_SNOWSTORM)
        {
            SetTelevisionProgram(TELEVISION_PROGRAM_NO_SIGNAL);
            var_1 = ShowTelevisionMessage(gText_TV_EntertainmentChannel_SilentPause);
        }
        else
        {
            if (VarGet(VAR_HOUR) < 6)
            {
                SetTelevisionProgram(TELEVISION_PROGRAM_LATE_NIGHT);
                var_1 = ShowTelevisionMessage(gText_TV_EntertainmentChannel_LateNightOffAirDashPattern);
            }
            else
            {
                script_switch_compact (VarGet(VAR_SHARED_CALLED_SCRIPT_ARGUMENT))
                {
                    case TELEVISION_INPUT_UP:
                        JumpToScript(EventScript_1058_TV_EntertainmentChannelWeatherForecast);
                        break;
                    case TELEVISION_INPUT_RIGHT:
                        JumpToScript(EventScript_1042_TV_HarvestTheater);
                        break;
                    case TELEVISION_INPUT_DOWN:
                        SetTelevisionProgram(TELEVISION_PROGRAM_F314M_GRAND_PRIX);
                        JumpToScript(EventScript_1039_TV_F314MGrandPrix);
                        break;
                    case TELEVISION_INPUT_LEFT:
                        if (VarGet(VAR_SEASON) == SEASON_SPRING && (VarGet(VAR_DAY) == DAY_01 || VarGet(VAR_DAY) == DAY_02 || VarGet(VAR_DAY) == DAY_03 || VarGet(VAR_DAY) == DAY_04 || VarGet(VAR_DAY) == DAY_05) || VarGet(VAR_SEASON) == SEASON_WINTER && (VarGet(VAR_DAY) == DAY_29 || VarGet(VAR_DAY) == DAY_30))
                        {
                            JumpToScript(EventScript_1053_TV_DailyProgramDispatcher);
                        }
                        else
                        {
                            switch (VarGet(VAR_DAY_OF_WEEK))
                            {
                                case DAY_OF_WEEK_SUNDAY:
                                    SetTelevisionProgram(TELEVISION_PROGRAM_MINE_RESEARCH_GROUP);
                                    JumpToScript(EventScript_1056_TV_MineResearchGroup);
                                    break;
                                case DAY_OF_WEEK_MONDAY:
                                    SetTelevisionProgram(TELEVISION_PROGRAM_HARVEST_THEATER);
                                    JumpToScript(EventScript_1036_TV_FairyAndMeHisStory);
                                    break;
                                case DAY_OF_WEEK_TUESDAY:
                                    SetTelevisionProgram(TELEVISION_PROGRAM_HARVEST_THEATER);
                                    JumpToScript(EventScript_1037_TV_FairyAndMeHerStory);
                                    break;
                                case DAY_OF_WEEK_WEDNESDAY:
                                    SetTelevisionProgram(TELEVISION_PROGRAM_MINERAL_TOWN_FRIENDS);
                                    JumpToScript(EventScript_1048_TV_MineralTownFriends_CharacterProfiles);
                                    break;
                                case DAY_OF_WEEK_THURSDAY:
                                    SetTelevisionProgram(TELEVISION_PROGRAM_CARD_COLLECTOR_CHISATO);
                                    JumpToScript(EventScript_1033_TV_CardCollectorChisato);
                                    break;
                                case DAY_OF_WEEK_FRIDAY:
                                    SetTelevisionProgram(TELEVISION_PROGRAM_MECHABOT_ZERO);
                                    JumpToScript(EventScript_1047_TV_MechabotUltrorZero_EpisodeReminders);
                                    break;
                                case DAY_OF_WEEK_SATURDAY:
                                    SetTelevisionProgram(TELEVISION_PROGRAM_HARVEST_GODDESS_GAME);
                                    JumpToScript(EventScript_1040_TV_HarvestGoddessRockPaperScissors);
                                    break;
                            }
                        }
                        break;
                }
            }
        }
    }
    EndTelevisionProgram();
    CloseTalkWindow();
    switch (var_1)
    {
        case TELEVISION_INPUT_UP:
        case TELEVISION_INPUT_DOWN:
        case TELEVISION_INPUT_LEFT:
        case TELEVISION_INPUT_RIGHT:
            VarSet(VAR_SHARED_CALLED_SCRIPT_ARGUMENT, var_1);
            JumpToScript(EventScript_0540_TV_EntertainmentChannel);
            break;
        case TELEVISION_INPUT_ADVANCE_TEXT:
        case TELEVISION_INPUT_TURN_OFF:
            break;
        script_dead_jump:
    }
}
