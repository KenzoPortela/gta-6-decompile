#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14244cbf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1404cf920.h"
#include "unsorted/141d62df0.h"
#include "unsorted/1424048c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/14520b510.h"
#include "unsorted/145274e70.h"
#include "unsorted/1452d0140.h"

void sub_14244cbf0(void)
{
    uint128_t v1, v2, v4;
    uint64_t v3, v7, v10, v14;
    uint32_t v5, v6, v8, v12, v18, v19, v20;
    void *v9, *v11, *v13, *v21;
    struct s_14244cbf0_32 *v15;
    struct s_14244cbf0_33 *v16;
    struct s_14244cbf0_34 *v17;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[96];

    local_ac = *(uint32_u *)&g_14aa57350;
    sub_144ec37c0(local_a8);
    sub_14520d3c0(&local_98, local_a8, &local_ac);
    v1 = local_ac;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint64_u *)&g_149e52030;
    v4 = v_shuffle32x4(v2, local_98, 4, 5, 6, 3);
    *(uint128_t *)local_88 = v_fsub32x4(v4, v2);
    *(uint128_t *)&local_88[16] = v_fadd32x4(v2, v4);
    *(uint128_t *)&local_88[32] = v4;
    *(uint64_u *)&local_88[80] = 0;
    *(uint64_u *)&local_88[88] = 0x100000000;
    sub_1404cfaa0(&g_14aa57100, v3, local_88, 18, &g_14aad4060, 3, 3, 14, 1, 2);
    *(uint32_u *)&g_14aa570ec = 0;
    sub_1452d0140((uint8_t)*(uint32_u *)&g_14aa5716c, *(uint64_u *)&g_14aa57340);
    v5 = *(uint32_u *)&g_14aa571b4;
    if (v5 == 0) {
        return;
    }
    if (*(uint32_u *)&g_14aa570e8 >= v5) {
        v6 = v5;
    } else {
        v7 = sub_144d9c140(4, (uint64_t)v5 << 2);
        v8 = *(uint32_u *)&g_14aa570ec;
        v9 = *(ptr_u *)&g_14aa570f0;
        if (v8 != 0) {
            v10 = 0;
            do {
                v11 = (void *)(v7 + v10);
                if (v11 != NULL) {
                    *(uint32_u *)v11 = *(uint32_u *)(v9 + v10);
                }
                v10 = v10 + 4;
            } while ((uint64_t)v8 << 2 != v10);
            v9 = *(ptr_u *)&g_14aa570f0;
        }
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
        *(uint64_u *)&g_14aa570f0 = v7;
        *(uint32_u *)&g_14aa570e8 = v5;
        v12 = *(uint32_u *)&g_14aa571b4;
        if (v12 == 0) {
            return;
        }
        v6 = v12;
    }
    v13 = *(ptr_u *)&g_14aa571b8;
    v14 = 0;
    do {
        v15 = *(ptr_u *)(v13 + (v14 << 3));
        if (v15->f0x30_8 != 4) goto continue_b12;
        if (sub_144fbbe70(v15->f0x9c_32) != 0) goto continue_b12;
        v16 = (struct s_14244cbf0_33 *)v15->f0x38_64;
        if (v16 != NULL) {
            if ((sub_145275f20(v16->f0x8_64) >> 19) & 1) goto continue_b12;
        }
        v17 = *(ptr_u *)&g_14abbe2e8;
        v18 = *(uint32_u *)&g_14aa570ec;
        v19 = (uint32_t)(((uint64_t)v15 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        v20 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2));
        v21 = *(ptr_u *)&g_14aa570f0;
        *(uint32_u *)&g_14aa570ec = v18 + 1;
        if (v21 != NULL) {
            *(uint32_u *)(v21 + ((uint64_t)v18 << 2)) = (v20 & 0xfffe0000) | v19;
            v6 = *(uint32_u *)&g_14aa571b4;
            v13 = *(ptr_u *)&g_14aa571b8;
        }
    continue_b12:
        v14 = v14 + 1;
    } while (v14 < v6);
    return;
}
