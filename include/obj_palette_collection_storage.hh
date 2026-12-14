#ifndef OBJ_PALETTE_COLLECTION_STORAGE_HH
#define OBJ_PALETTE_COLLECTION_STORAGE_HH

#include "obj_palette_pool.hh"
#include "allocation_failure.hh"
#include "utility/container_algorithms.hh"

#include <memory>
#include <algorithm>
#include <new>
#include <stdlib.h>


// Neither native default nor copy construction writes these bytes.
// Keep their meaning unknown rather than inventing allocator state.
struct ObjPaletteCollectionStoragePrefix {
    u8 unk_00[4];
    ObjPaletteCollectionStoragePrefix() {}
    ObjPaletteCollectionStoragePrefix(ObjPaletteCollectionStoragePrefix const &) {}
};

struct ObjPaletteCollectionStorageBounds {
    ObjPaletteCollectionStoragePrefix prefix;
    ObjPaletteCollectionEntry * end;
    ObjPaletteCollectionStorageBounds(ObjPaletteCollectionStoragePrefix const & prefix)
        : prefix(prefix), end(0) {}
};

struct ObjPaletteCollectionStorage {
    explicit ObjPaletteCollectionStorage(u8 const & count, ObjPaletteCollectionStoragePrefix const & prefix = ObjPaletteCollectionStoragePrefix());
    ~ObjPaletteCollectionStorage();
    struct ObjPaletteCollectionEntry * start;
    struct ObjPaletteCollectionEntry * end;
    ObjPaletteCollectionStorageBounds allocation;
    struct ObjPaletteCollectionEntry * cursor;

    // Reserve is used before population; it does not retarget an existing cursor.
    void Reserve(u32 count);

private:
    void Grow(ObjPaletteCollectionEntry * old_end, u32 count, ObjPaletteCollectionEntry const & value);
    void PushBack(ObjPaletteCollectionEntry const & value);
};

inline void ObjPaletteCollectionStorage::Grow(ObjPaletteCollectionEntry * old_end,
    u32 count, ObjPaletteCollectionEntry const & value)
{
    u32 old_size = old_end - start;
    u32 new_size = old_size + std::max(old_size, count);
    ObjPaletteCollectionEntry * replacement = AllocateArrayStorage<ObjPaletteCollectionEntry>(new_size);
    ObjPaletteCollectionEntry * current = replacement;
    current = uninitialized_copy_ptrs(start, old_end, current);
    if (count == 1) {
        std::construct(current, value);
        ++current;
    } else {
        current = uninitialized_fill_n_ptrs(current, count, value);
    }
    std::destroy(start, end);
    if (start != nullptr)
        free(start);
    ObjPaletteCollectionEntry * new_capacity_end = replacement + new_size;
    start = replacement;
    end = current;
    allocation.end = new_capacity_end;
}

inline void ObjPaletteCollectionStorage::PushBack(ObjPaletteCollectionEntry const & value)
{
    if (end != allocation.end) {
        std::construct(end, value);
        ++end;
    } else {
        Grow(end, 1, value);
    }
}

inline ObjPaletteCollectionStorage::ObjPaletteCollectionStorage(u8 const & count, ObjPaletteCollectionStoragePrefix const & prefix)
    : start(0), end(0), allocation(prefix)
{
    u8 remaining = count;
    Reserve(remaining);
    while (remaining-- != 0)
        PushBack(ObjPaletteCollectionEntry());
    cursor = start;
}

inline ObjPaletteCollectionStorage::~ObjPaletteCollectionStorage()
{
    destroy_ptrs(start, end);
    if (start != 0)
        free(start);
}

#endif // OBJ_PALETTE_COLLECTION_STORAGE_HH
