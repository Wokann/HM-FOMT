#include "obj_tile_collection_storage.hh"

#include "utility/container_algorithms.hh"
#include <memory>
#include <stdlib.h>

void ObjTileCollectionGroup::Reserve(u32 count)
{
    if (static_cast<u32>(allocation.end - start) < count) {
        u32 old_size = end - start;
        ObjTileCollectionEntry * replacement;
        if (start != 0) {
            // The allocation retry handler can run before the old range is copied.
            ObjTileCollectionEntry * first = start;
            ObjTileCollectionEntry * last = end;
            ObjTileCollectionEntry * result = Allocate(count);
            uninitialized_copy_ptrs(first, last, result);
            replacement = result;
            std::destroy(start, end);
            if (start != 0)
                free(start);
        } else {
            replacement = Allocate(count);
        }
        // Boundaries are byte counts within this newly allocated heap buffer,
        // not ROM addresses or regional offsets. Compute both before commit.
        ObjTileCollectionEntry * new_end = reinterpret_cast<ObjTileCollectionEntry *>(
            old_size * sizeof(ObjTileCollectionEntry) + reinterpret_cast<u32>(replacement));
        ObjTileCollectionEntry * new_capacity_end = reinterpret_cast<ObjTileCollectionEntry *>(
            count * sizeof(ObjTileCollectionEntry) + reinterpret_cast<u32>(replacement));
        start = replacement;
        end = new_end;
        allocation.end = new_capacity_end;
    }
}
