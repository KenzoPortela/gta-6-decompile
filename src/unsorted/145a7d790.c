#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a7d790.h"
#include "unsorted/140001000.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/1409620b0.h"
#include "unsorted/141176e90.h"
#include "unsorted/144e23700.h"

void sub_145a7d790(struct s_145a7d790_0 *a1, struct s_145a7d790_1 *a2)
{
    uint128_t v1, v2, v3;
    uint32_t v4, v7, v8, v11;
    uint64_t v5;
    struct s_145a7d790_32 *v6;
    void *v9, *v10;

    if (a2->f0x14_8 != 1) {
        VCALL(a1, 7)(a1); return;
    }
    v1 = *(uint128_t *)((void *)a1 + 64);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        VCALL(a1, 7)(a1); return;
    }
    v2 = v_shuffle64x2(v1, v1, 1, 2);
    v3 = insert128(v2, as_u32(as_f32((uint32_t)v2) - a2->f0x10_f32), 0, 32);
    sub_141176e90((void *)a1 + 16, v3);
    if (a1->f0x54_8 == 1) {
        sub_1409620b0((void *)a1 + 32, 1);
    }
    v4 = a1->f0x50_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        VCALL(a1, 7)(a1); return;
    }
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
    if (v6 == NULL) {
        VCALL(a1, 7)(a1); return;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        VCALL(a1, 7)(a1); return;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        VCALL(a1, 7)(a1); return;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        VCALL(a1, 7)(a1); return;
    }
    v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
    v11 = *(uint32_u *)(v10 + 156);
    if ((v4 ^ v11) <= 0x3fffff) {
        if (*(uint8_t *)(v10 + 48) == 3) {
            if ((uint8_t)sub_144e23920(v11) != 0) {
                VCALL(a1, 7)(a1); return;
            }
        }
        sub_141176e90((void *)a1 + 48, v3);
    }
    VCALL(a1, 7)(a1); return;
}
