#include "obj_tile_collection.hh"
#include "utility/algorithm.hh"
#include "utility/container_algorithms.hh"

#include <placement_new.h>
#include <stdlib.h>

extern void __builtin_delete(void * pointer);

inline void ObjTileCollectionGroup::Grow(ObjTileCollectionEntry * old_end,
    u32 count, ObjTileCollectionEntry const & value)
{
    u32 old_size = old_end - first;
    u32 growth = Max(old_size, count);
    u32 const & growth_count = growth;
    u32 new_size = old_size + growth_count;
    ObjTileCollectionEntry * replacement = Allocate(new_size);
    ObjTileCollectionEntry * current = replacement;
    current = uninitialized_copy_ptrs(first, old_end, current);
    if (count == 1) {
        new (current) ObjTileCollectionEntry(value);
        ++current;
    } else {
        current = uninitialized_fill_n_ptrs(current, count, value);
    }
    destroy_ptrs(first, last);
    if (first != nullptr)
        free(first);
    SetArrayStorage(*this, replacement, current, replacement + new_size);
}

inline void ObjTileCollectionGroup::PushBack(ObjTileCollectionEntry const & value)
{
    if (last != allocation.end) {
        new (last) ObjTileCollectionEntry(value);
        ++last;
    } else {
        Grow(last, 1, value);
    }
}

inline void ObjTileCollectionGroup::Populate(u8 const & count, u32 group_index)
{
    u8 remaining = count;
    Reserve(remaining);
    while (remaining-- != 0)
        PushBack(ObjTileCollectionEntry(group_index));
    cursor = first;
}

inline ObjTileCollectionStorage::ObjTileCollectionStorage(u8 const * counts)
{
    for (u32 group_index = 0; group_index < OBJ_TILE_COLLECTION_GROUP_COUNT; ++group_index) {
        u8 const & count = counts[group_index];
        ptrdiff_t offset = static_cast<ptrdiff_t>(group_index)
            * static_cast<ptrdiff_t>(sizeof(ObjTileCollectionGroup));
        ObjTileCollectionGroup & group = *reinterpret_cast<ObjTileCollectionGroup *>(
            offset + reinterpret_cast<u32>(groups));
        group.Populate(count, group_index);
    }
}

ObjTileCollection::ObjTileCollection(u8 const * counts)
    : storage(new ObjTileCollectionStorage(counts))
{
}

ObjTileCollection::ObjTileCollection() : storage(0)
{
}

ObjTileCollection::~ObjTileCollection()
{
    if (storage != 0) {
        struct ObjTileCollectionStorage * saved = storage;
        struct ObjTileCollectionGroup * group = saved->groups + ARRAY_COUNT(saved->groups);
        while (saved->groups != group) {
            struct ObjTileCollectionEntry * entry;
            struct ObjTileCollectionEntry * end;
            --group;
            end = group->last;
            entry = group->first;
            if (entry != end) {
                do {
                    entry->~ObjTileCollectionEntry();
                    ++entry;
                } while (entry != end);
            }
            if (group->first != 0)
                free(group->first);
        }
        __builtin_delete(saved);
    }
}

ObjTileCollectionEntry ObjTileCollection::Get(u32 group_index) const
{
    ObjTileCollectionStorage * saved = storage;
    if (saved != 0) {
        ObjTileCollectionGroup * group = reinterpret_cast<ObjTileCollectionGroup *>(
            group_index * sizeof(ObjTileCollectionGroup) + reinterpret_cast<u32>(saved));
        struct ObjTileCollectionEntry * end = group->last;
        struct ObjTileCollectionEntry * current = group->cursor;
        if (current != end) {
            struct ObjTileCollectionEntry * first = current;
            do {
                struct ObjTileCollectionEntry * candidate = current;
                ++current;
                if (current == end)
                    current = group->first;
                if (GetObjTileHandleReferenceCount(candidate, candidate->handle) == 1) {
                    group->cursor = current;
                    current = candidate;
                    break;
                }
            } while (current != first);
        }
        return *current;
    }
    return ObjTileCollectionEntry(group_index);
}
