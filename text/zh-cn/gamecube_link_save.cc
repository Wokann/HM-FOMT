// Cartridge data. Do not translate.
#include "gamecube_link_save.hh"

#if defined(REGION_JP)
u16 const gLinkCommunicationCharacterCodeTable[] ALIGN(2) = {
        "　あいうえおかきくけこさしすせそたちつてとなにぬねのはひふへほま"
        "みむめもやゆよらりるれろわをんぁぃぅぇぉっゃゅょがぎぐげござじず"
        "ぜぞだぢづでどばびぶべぼぱぴぷぺぽアイウエオカキクケコサシスセソ"
        "タチツテトナニヌネノハヒフヘホマミムメモヤユヨラリルレロワヲンァ"
        "ィゥェォッャュョガギグゲゴザジズゼゾダヂヅデドバビブベボパピプペ"
        "ポーＡＢＣＤＥＦＧＨＩＪＫＬＭＮＯＰＱＲＳＴＵＶＷＸＹＺａｂｃｄ"
        "ｅｆｇｈｉｊｋｌｍｎｏｐｑｒｓｔｕｖｗｘｙｚ０１２３４５６７８９"
        "！％＆’（）～「」＜＞．？·＋－×＊／○☆★♪♂♀※",
    0,
};
#elif defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
u8 const gLinkCommunicationCharacterCodeTable[] = {
        "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
        "abcdefghijklmnopqrstuvwxyz"
        "0123456789!%&\xBF()~\xA2\xA3<>.?\xA5+-x*/o\xB6\xB7\xB3\xB2\xB1\xC0"
        "\xBB\xBC\xBD\xBE\xC1\xC2\xC3 \xB4",
    0,
};
#endif
