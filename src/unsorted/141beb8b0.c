#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141beb8b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void *sub_141beb8b0(struct s_141beb8b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_141beb920(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 40;
    if (v3 != NULL) {
        *(uint64_u *)(v4 + 16) = 0;
        *(uint128_u *)v4 = 0;
        *(uint64_u *)(v4 + 24) = 0xffffffffffffffff;
        *(uint64_u *)(v4 + 32) = 0xffffffffffffffff;
    }
    return v4;
}

void sub_141beb920(struct s_141beb920_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v9, v13, v14, v15, v16;
    uint32_t v3;
    void *v4, *v7, *v8, *v10, *v11, *v12;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                *(uint128_u *)v7 = 0;
                v8 = v7 + 16;
                *(uint64_u *)v8 = 0;
                v9 = (uint64_t)v4 + 24 + v6;
                v10 = (void *)(v9 - 24);
                *(uint64_u *)v7 = *(uint64_u *)v10;
                *(uint32_u *)(v9 - 20) = 0;
                v11 = (void *)(v9 - 16);
                *(uint64_u *)(v7 + 8) = *(uint64_u *)v11;
                *(uint64_u *)v11 = 0;
                v12 = (void *)(v9 - 8);
                *(uint64_u *)v8 = *(uint64_u *)v12;
                *(uint64_u *)v12 = 0;
                *(uint32_u *)v10 = 0;
                *(uint128_u *)(v7 + 24) = *(uint128_u *)v9;
                *(uint128_u *)v9 = v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
            }
            v6 = v6 + 40;
        } while (v5 != v6);
        v13 = 0;
        do {
            v14 = (uint64_t)v4 + 8 + v13;
            *(uint32_u *)(v14 - 4) = 0;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            v13 = v13 + 40;
            *(uint128_u *)(v14 - 8) = 0;
        } while (v5 != v13);
    }
    v16 = a1->f0x8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
