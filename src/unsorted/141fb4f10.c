#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb4f10.h"
#include "unsorted/140844220.h"
#include "unsorted/144e5f6d0.h"

uint64_t sub_141fb4f10(void)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = *(ptr_u *)(g_147b999f0 + (uint64_t)(uint32_t)sub_144e5ffe0() * 24);
    VCALL(v1, 5)(v1, 0);
    v2 = (uint32_t)sub_144e5ffe0();
    if (*(uint64_u *)(g_147b999f8 + v2 * 24) != 0) {
        v3 = *(ptr_u *)(g_147b999f8 + (uint64_t)(uint32_t)sub_144e5ffe0() * 24);
        return VCALL(v3, 2)(v3, 0);
    }
    return v2 * 3;
}
