#include "font.hh"

#if !defined(REGION_JP) || !defined(LANGUAGE_JP)
FontSingleWidthGlyph const gFontSpecialGlyphBlocks[14] ALIGN(4) =
    INCBIN_U32("graphics/others/font/special_single_width.1bpp");
FontSingleWidthGlyph const gFontSpecialGlyphC3 ALIGN(4) =
    INCBIN_U32("graphics/others/font/special_single_width_c3.1bpp");
#endif
#if defined(REGION_JP) || defined(LANGUAGE_JP)
FontDoubleWidthGlyph const gFontSpecialGlyph81CD ALIGN(4) =
    INCBIN_U32("graphics/others/font/special_double_width_81cd.jp.1bpp");
#endif
