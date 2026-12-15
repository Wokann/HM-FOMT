#ifndef SHOP_CATALOG_ROWS_HH
#define SHOP_CATALOG_ROWS_HH

#include "shop_common.hh"

static inline void ClearShopCatalogRows(ShopScreenCore & shop)
{
    u32 * count_address = &shop.rows.count;
    ShopScreenRow * first_row = shop.rows.Begin();
    ShopScreenRow * last_row = shop.rows.End();
    // Keep the cursor and end in low registers across the count reload.
    register ShopScreenRow * stop asm("r2") = last_row;
    register ShopScreenRow * current asm("r1") = first_row;
    asm("" : "+r"(count_address));
    u32 const size = *count_address;
    for (; current != stop; ++current)
        current->~ShopScreenRow();
    *count_address = size - (last_row - first_row);
}

#endif
