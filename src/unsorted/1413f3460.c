#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413f3460.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14241e450.h"

void sub_1413f3460(struct s_1413f3460_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    uint128_t v3;
    uint64_t v4, v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = *(uint128_u *)a2;
        v4 = 0;
        for (;;) {
            if (v3 == *(uint128_u *)(v1 + v4)) {
                return;
            }
            v4 = v4 + 16;
            if ((uint64_t)v2 << 4 == v4) break;
        }
    }
    if (v2 == a1->f0x0_32) {
        sub_14241e450(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v5 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    } else {
        v5 = v2;
    }
    a1->f0x4_32 = (uint32_t)v5 + 1;
    *(uint128_u *)(v1 + (v5 << 4)) = *(uint128_u *)a2;
    return;
}
