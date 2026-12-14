#include "town_map.hh"

char const gText_TownMap_PlayerFarmNameSuffix[] =
    "牧场\r\n";

char const gText_TownMap_PlayerFarmDescription[] =
    "这里是自己的家。";

char const gText_TownMap_PlayerFarmLabel[] =
    "牧场";

char const gText_TownMap_MountainCottageLabel[] =
    "山间别墅";

char const gText_TownMap_SeasideCottageLabel[] =
    "海边别墅";

char const gText_TownMap_TownCottageLabel[] =
    "镇上别墅";

char const gText_TownMap_TimeWindowSeasonDescription[] =
    "时间栏\r\n"
    "这是现在的季节。";

char const gText_TownMap_TimeWindowDateDescription[] =
    "时间栏\r\n"
    "这是今天的日期。";

char const gText_TownMap_TimeWindowDayDescription[] =
    "时间栏\r\n"
    "这是今天的星期。";

char const gText_TownMap_TimeWindowTimeDescription[] =
    "时间栏\r\n"
    "这是现在的时间。";

char const gText_TownMap_TimeWindowWeatherDescription[] =
    "时间栏\r\n"
    "这是今天的天气。";

char const gText_TownMap_TimeWindowLabel[] =
    "时间栏";

char const gText_TownMap_BasilHouseLabel[] =
    "巴吉尔家";

char const gText_TownMap_MaryLibraryDescription[] =
    "玛丽的图书馆\r\n"
    "放着许多书。";

char const gText_TownMap_MaryLibraryHours[] =
    "玛丽的图书馆\r\n"
    "时间…上午１０点～下午　４点\r\n"
    "休息日…星期一";

char const gText_TownMap_EllenHouseLabel[] =
    "爱莲家";

char const gText_TownMap_MayorHouseLabel[] =
    "镇长家";

char const gText_TownMap_SupermarketDescription[] =
    "杂货店\r\n"
    "出售作物种子和烹饪材料等\r\n"
    "各种各样的东西。";

char const gText_TownMap_SupermarketHours[] =
    "杂货店\r\n"
    "时间…上午　９点～下午　５点\r\n"
    "休息日…星期二、日";

char const gText_TownMap_MineralClinicDescription[] =
    "矿石医院\r\n"
    "能进行看诊，\r\n"
    "也出售药物。";

char const gText_TownMap_MineralClinicHours[] =
    "矿石医院\r\n"
    "时间…上午　９点～下午　４点\r\n"
    "休息日…星期三";

char const gText_TownMap_ChurchDescription[] =
    "教堂\r\n"
    "除了举办婚礼、葬礼外，\r\n"
    "还可以在忏悔室忏悔。";

char const gText_TownMap_ChurchHours[] =
    "教堂\r\n"
    "时间…上午１０点～下午　７点";

char const gText_TownMap_AjaWineryDescription[] =
    "安洁庄园\r\n"
    "狄克的家。\r\n"
    "出售果汁和红酒。";

char const gText_TownMap_AjaWineryHours[] =
    "安洁庄园\r\n"
    "时间…上午１０点～正午\r\n"
    "休息日…星期六";

char const gText_TownMap_DukeCellarLabel[] =
    "狄克家的储藏库";

char const gText_TownMap_DougsInnDescription[] =
    "达特的店\r\n"
    "白天卖食品，夜晚卖饮品。\r\n"
    "电话在这里。";

char const gText_TownMap_DougsInnHours[] =
    "达特的店\r\n"
    "时间…上午　８点～下午　９点\r\n"
    "休息日…无";

char const gText_TownMap_HarvestSpritesHomeDescription[] =
    "精灵之家\r\n"
    "位于教堂深处的小屋子。";

char const gText_TownMap_HarvestSpritesHomeHours[] =
    "精灵之家\r\n"
    "时间…上午　９点～下午　６点";

char const gText_TownMap_ZackHouseDescription[] =
    "扎克家\r\n"
    "旅行商人霍安也住在这里。";

char const gText_TownMap_ZackHouseLabel[] =
    "扎克家";

char const gText_TownMap_KaiSeasideLodgeDescription[] =
    "凯的海之家\r\n"
    "只在夏月开业。";

char const gText_TownMap_KaiSeasideLodgeHours[] =
    "凯的海之家\r\n"
    "时间…上午１１点～下午　１点\r\n"
    "　　　上午　５点～下午　７点";

char const gText_TownMap_SaibaraBlacksmithDescription[] =
    "赛巴拉铁匠铺\r\n"
    "只要付出矿石，\r\n"
    "就能制作各种东西。";

char const gText_TownMap_SaibaraBlacksmithHours[] =
    "赛巴拉铁匠铺\r\n"
    "时间…上午１０点～下午　４点\r\n"
    "休息日…星期四";

char const gText_TownMap_YodelFarmDescription[] =
    "约德尔牧场\r\n"
    "出售牛、羊。";

char const gText_TownMap_YodelFarmHours[] =
    "约德尔牧场\r\n"
    "时间…上午１０点～下午　３点\r\n"
    "休息日…星期一";

char const gText_TownMap_PoultryFarmDescription[] =
    "莉莉娅养鸡场\r\n"
    "出售鸡。";

char const gText_TownMap_PoultryFarmHours[] =
    "莉莉娅养鸡场\r\n"
    "时间…上午１１点～下午　４点\r\n"
    "休息日…星期日";

char const gText_TownMap_WoodcutterHouseDescription[] =
    "樵夫之家\r\n"
    "出售材料。\r\n"
    "还可以在这委托扩建。";

char const gText_TownMap_WoodcutterHouseHours[] =
    "樵夫之家\r\n"
    "时间…上午１１点～下午　４点\r\n"
    "休息日…星期六";

char const gText_TownMap_LakeMineDescription[] =
    "湖之矿场\r\n"
    "可以挖出很多种东西。";

char const gText_TownMap_LakeMineLabel[] =
    "湖之矿场";

char const gText_TownMap_SpringMineDescription[] =
    "泉之矿场\r\n"
    "可以挖出很多种东西。";

char const gText_TownMap_SpringMineLabel[] =
    "泉之矿场";

char const gText_TownMap_HotSpringDescription[] =
    "温泉\r\n"
    "能够恢复体力并消除疲劳。";

char const gText_TownMap_HotSpringLabel[] =
    "温泉";

char const gText_TownMap_Empty[] =
    "";

char const gText_TownMap_NorthMineralTownDescription[] =
    "矿石镇北侧\r\n"
    "有许多店铺和居民住宅。";

char const gText_TownMap_NorthMineralTownLabel[] =
    "矿石镇北侧";

char const gText_TownMap_RearChurchDescription[] =
    "教堂后\r\n"
    "精灵的小屋在这里。";

char const gText_TownMap_RearChurchLabel[] =
    "教堂后";

char const gText_TownMap_RoseSquareDescription[] =
    "玫瑰广场\r\n"
    "节日活动等会在这里进行。";

char const gText_TownMap_RoseSquareLabel[] =
    "玫瑰广场";

char const gText_TownMap_MineralBeachDescription[] =
    "矿石海滩\r\n"
    "夏天时海之家会开业。\r\n"
    "扎克家也在这里。";

char const gText_TownMap_MineralBeachLabel[] =
    "矿石海滩";

char const gText_TownMap_SouthMineralTownDescription[] =
    "矿石镇南侧\r\n"
    "约德尔牧场、养鸡场和铁匠铺在\r\n"
    "这里。";

char const gText_TownMap_SouthMineralTownLabel[] =
    "矿石镇南侧";

char const gText_TownMap_ForestDescription[] =
    "森林\r\n"
    "樵夫之家在这里。";

char const gText_TownMap_ForestLabel[] =
    "森林";

char const gText_TownMap_MothersHillPeakDescription[] =
    "圣母山山顶\r\n"
    "从这眺望的景色非常好看。";

char const gText_TownMap_MothersHillPeakLabel[] =
    "圣母山山顶";

char const gText_TownMap_MothersHillDescription[] =
    "圣母山\r\n"
    "据说泉水之中住着女神大人。";

char const gText_TownMap_MothersHillLabel[] =
    "圣母山";
