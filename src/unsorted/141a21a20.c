#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a21a20.h"
#include "unsorted/141078090.h"
#include "unsorted/1425da060.h"

void sub_141a21a20(struct s_141a21a20_0 *a1, void *a2)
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
        do {
            if (v3 == *(uint128_u *)(v1 + v4)) {
                return;
            }
            v4 = v4 + 16;
        } while ((uint64_t)v2 << 4 != v4);
    }
    if (v2 == a1->f0x0_32) {
        sub_1425dc320(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v5 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    } else {
        v5 = v2;
    }
    a1->f0x4_32 = (uint32_t)v5 + 1;
    *(uint128_u *)(v1 + (v5 << 4)) = *(uint128_u *)a2;
    return;
}
