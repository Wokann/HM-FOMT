#include "frisbee_scoreboard.hh"

char const gText_FrisbeeScoreboard_ContestantNames
    [FRISBEE_SCOREBOARD_CONTESTANT_COUNT]
    [FRISBEE_SCOREBOARD_CONTESTANT_NAME_WIDTH] ALIGN(1) = {
    "阿盖尔　　　",
    "阿瓦隆　　　",
    "红豆年糕　　",
    "武士刀　　　",
    "干电池　　　",
    "咲夜　　　　",
    "樱丸　　　　",
    "狮子王　　　",
    "沙里昂　　　",
    "次郎　　　　",
    "炽天使　　　",
    "乔比奇　　　",
    "特里斯坦　　",
    "豚骨丸　　　",
    "日轮丸　　　",
    "汪汪　　　　",
    "花火　　　　",
    "噗尼噗尼　　",
    "布隆迪　　　",
    "蓬太　　　　",
    "豆太郎　　　",
    "马隆　　　　",
    "酱黄瓜　　　",
    "夜叉　　　　",
    "夕凪　　　　",
    "花　　　　　",
    "轰鸣　　　　",
    "立直自摸　　",
    "利维坦　　　",
    "火箭　　　　",
};

u16 const gFrisbeeScoreboardCharacterCodes[20] = {
    "０１２３４５６７８９．ｍ位",
};

char const gText_Frisbee_TournamentScoreboard[] =
    "飞盘大赛　记录表";
