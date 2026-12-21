#ifndef SHOP_CATALOG_ROWS_HH
#define SHOP_CATALOG_ROWS_HH

#include "shop_common.hh"
#include <iterator>

static inline void ClearShopCatalogRows(ShopScreenCore & shop)
{
    u32 * count_address = &shop.rows.count;
    ShopScreenRow * first_row = shop.rows.Begin();
    ShopScreenRow * last_row = shop.rows.End();
    ShopScreenRow * const stop = last_row;
    ShopScreenRow * current = first_row;
    // Load the count independently of the end iterator.
    asm("" : "+r"(count_address));
    u32 const size = *count_address;
    do {
        ShopScreenRow * const entry = current;
        if (entry == stop)
            break;
        entry->~ShopScreenRow();
    } while (++current != stop);
    u32 removed = 0;
    std::distance(first_row, last_row, removed);
    *count_address = size - removed;
}

#endif
