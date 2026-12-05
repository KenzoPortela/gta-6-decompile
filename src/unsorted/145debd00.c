#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145debd00.h"
#include "unsorted/1457f6a80.h"

uint64_t sub_145debd00(uint64_t a1, void *a2)
{
    int16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)(sub_1457f6a80(a1) + 308);
    if (v1 < 0) {
        v2 = v1;
    } else {
        *(uint32_u *)(a2 + (int64_t)v1 * 24 + 20) = 20;
        v2 = (int64_t)v1 * 3;
    }
    return v2;
}
