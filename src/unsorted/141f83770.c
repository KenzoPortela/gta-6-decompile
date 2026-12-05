#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f83770.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140694b10.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/14099ada0.h"

void sub_141f83770(struct s_141f83770_0 *a1)
{
    struct s_141f83770_32 *v1;
    uint32_t v2;
    void *v3, *v8, *v9, *v11;
    uint64_t v4;
    struct s_141f83770_33 *v5;
    uint128_t v6, v7, v10, v12, v13;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (a1->f0xa8_64 != 0 && (a1->f0xda_8 & 0x10) != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e44ec8;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v4);
        if ((v5->f0x2a2_8 & 2) == 0) goto continue_b5;
        v6 = v_fadd32x4(u128(0xbd75c28fbd75c28f, 0xbd75c28fbd75c28f), *(uint128_u *)((void *)v5 + 240));
        v7 = v_fadd32x4(u128(0x3d75c28f3d75c28f, 0x3d75c28f3d75c28f), *(uint128_u *)((void *)v5 + 256));
        v8 = (void *)v5->f0x250_64;
        if ((uint32_t)VCALL(v8, 1)(v8)   == 1) goto continue_b5;
        v9 = (void *)a1 + 272;
        v10 = *(uint128_t *)v9;
        v11 = (void *)a1 + 336;
        v12 = v_fsub32x4(*(uint128_t *)v11, v10);
        local_a8 = v12;
        local_c8 = v6;
        local_b8 = v10;
        local_d8 = v7;
        if ((uint32_t)sub_14096b640(&local_b8, &local_a8, &local_c8, &local_d8, &local_dc) != 0) {
            v13 = local_dc;
            *(uint128_t *)v11 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12, *(uint128_u *)v9);
        }
    continue_b5:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return;
}
