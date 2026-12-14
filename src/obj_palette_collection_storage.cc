#include "obj_palette_collection_storage.hh"
#include "allocation_failure.hh"
#include "utility/container_algorithms.hh"
#include <memory>
#include <stdlib.h>

void ObjPaletteCollectionStorage::Reserve(u32 count)
{
    if (static_cast<u32>(allocation.end - start) < count) {
        u32 old_size = end - start;
        ObjPaletteCollectionEntry * replacement;
        if (start != 0) {
            // The allocation retry handler can run before the old range is copied.
            ObjPaletteCollectionEntry * first = start;
            ObjPaletteCollectionEntry * last = end;
            ObjPaletteCollectionEntry * result = AllocateArrayStorage<ObjPaletteCollectionEntry>(count);
            uninitialized_copy_ptrs(first, last, result);
            replacement = result;
            std::destroy(start, end);
            if (start != 0)
                free(start);
        } else {
            replacement = AllocateArrayStorage<ObjPaletteCollectionEntry>(count);
        }
        // These offsets describe entries in the newly allocated heap buffer.
        ObjPaletteCollectionEntry * new_end = reinterpret_cast<ObjPaletteCollectionEntry *>(
            old_size * sizeof(ObjPaletteCollectionEntry) + reinterpret_cast<u32>(replacement));
        ObjPaletteCollectionEntry * new_capacity_end = reinterpret_cast<ObjPaletteCollectionEntry *>(
            count * sizeof(ObjPaletteCollectionEntry) + reinterpret_cast<u32>(replacement));
        start = replacement;
        end = new_end;
        allocation.end = new_capacity_end;
    }
}
