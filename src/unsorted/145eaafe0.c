#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eaafe0.h"

int32_t sub_145eaafe0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 2;
    if (v1 > 5) {
        v2 = 6;
    } else {
        v2 = *(uint32_u *)(g_1461c0768 + ((uint64_t)v1 << 2));
    }
    return v2;
}
