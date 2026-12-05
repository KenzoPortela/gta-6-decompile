#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145debeb0.h"
#include "unsorted/1458051d0.h"

uint64_t sub_145debeb0(uint64_t a1, void *a2)
{
    int16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)(sub_1458051d0(a1) + 308);
    if (v1 < 0) {
        v2 = v1;
    } else {
        *(uint32_u *)(a2 + (int64_t)v1 * 24 + 20) = 10;
        v2 = (int64_t)v1 * 3;
    }
    return v2;
}
