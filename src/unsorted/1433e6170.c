#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433e6170.h"

int32_t sub_1433e6170(uint32_t a1, void *a2, int32_t a3)
{
    uint64_t v1, v2;
    int32_t v3;

    v1 = a1;
    v2 = v1 - 1;
    for (;;) {
        v3 = (uint32_t)v1 - 1;
        if (v3 < 0) break;
        if (*(uint16_u *)(a2 + (uint64_t)((uint32_t)v2 & 0x7fffffff) * 24) <= a3) {
            return v3;
        }
        v1 = (uint32_t)v3;
        v2 = v2 - 1;
    }
    return a1 - 1;
}
