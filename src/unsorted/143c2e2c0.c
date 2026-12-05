#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c2e2c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140865e00.h"
#include "unsorted/140b7b6b0.h"
#include "unsorted/140c2f4d0.h"
#include "unsorted/142084880.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_143c2e2c0(uint32_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v6, v9, v10, v20, v23, v24;
    struct s_143c2e2c0_35 *v2;
    void *v4, *v11, *v25;
    uint64_t v5, v7, v12, v14, v15, v16, v17, v19, v21, v26;
    struct s_143c2e2c0_37 *v8;
    uint8_t v13, v27;
    uint128_t v18;
    struct s_143c2e2c0_36 *v22;
    uint32_t local_d4;
    uint64_t local_d0;
    uint32_t local_c4;
    uint64_t local_c0;
    uint128_t local_b8;
    uint32_t local_a8;
    uint8_t local_a0[16];
    uint8_t local_90[24];
    uint8_t local_78[24];

    local_c4 = a2;
    sub_140865e00(local_a0, a1);
    if (*(uint64_u *)&local_a0[8] == 0) {
        v1 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (a3 == NULL || *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) == 0 || *(uint64_u *)a3 != *(uint64_u *)&g_1498c6f20) {
            local_d4 = 0xffffffff;
            local_d0 = 0;
        } else {
            local_d0 = (uint64_t)a3;
            local_d4 = (uint32_t)sub_145171ec0(a3);
        }
        v2 = *(ptr_u *)&local_a0[8];
        v3 = v2->f0x4_32;
        if (v3 == 0) {
            v1 = 0;
        } else {
            v4 = (void *)v2->f0x8_64;
            if (local_d0 != 0) {
                v5 = 0;
                v1 = 0;
                do {
                    v6 = *(uint32_u *)(v4 + v5);
                    v7 = (uint64_t)v6 & 0x1ffff;
                    if (v7 == 0x1ffff) goto continue_b35;
                    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                    if (v8 == NULL) goto continue_b35;
                    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) goto continue_b35;
                    v11 = (void *)v8->f0x0_64;
                    if (v11 == NULL) goto continue_b35;
                    v12 = (uint32_t)v7 * v8->f0x8_32;
                    v13 = local_c4;
                    local_b8 = 0;
                    if ((uint8_t)sub_142084880(v11 + v12, v13, &local_b8) == 0) goto continue_b35;
                    v14 = local_d0;
                    v15 = *(uint64_u *)&g_14abce178;
                    local_c0 = v14;
                    if (((v15 + 0x1fffff >= v14) & (v15 <= v14)) == 1) {
                        v16 = *(uint64_u *)&g_14abce1e8;
                        v17 = (uint64_t)&local_c0 - v16;
                        if (((v17 > 0xffffff) | ((uint64_t)&local_c0 < v16)) != 0) {
                            v14 = local_d0;
                        } else {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
                            v14 = local_c0;
                        }
                    }
                    v18 = local_b8;
                    *(uint64_u *)local_78 = v14;
                    *(ptr_u *)local_90 = local_78;
                    *(uint64_u *)&local_90[16] = 0x100000003;
                    *(ptr_u *)&local_90[8] = &local_a8;
                    *(uint128_u *)&local_78[8] = v18;
                    sub_140b7b6b0(local_90);
                    v1 = v1 + 1 - (local_a8 == 0);
                continue_b35:
                    v5 = v5 + 4;
                } while ((uint64_t)v3 << 2 != v5);
            } else {
                v19 = 0;
                v1 = 0;
                do {
                    v20 = *(uint32_u *)(v4 + v19);
                    v21 = (uint64_t)v20 & 0x1ffff;
                    if (v21 == 0x1ffff) goto continue_b18;
                    v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
                    if (v22 == NULL) goto continue_b18;
                    v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                    if (((v23 >> 17) & 0x3ff) != v20 >> 22 || (v24 = v22->f0x30_32, (v23 & v24) != v24)) goto continue_b18;
                    v25 = (void *)v22->f0x0_64;
                    if (v25 != NULL) {
                        v26 = (uint32_t)v21 * v22->f0x8_32;
                        v27 = local_c4;
                        local_b8 = 0;
                        v1 = v1 + (uint8_t)sub_142084880(v25 + v26, v27, &local_b8);
                    }
                continue_b18:
                    v19 = v19 + 4;
                } while ((uint64_t)v3 << 2 != v19);
            }
        }
        if (local_d0 != 0) {
            sub_145171ef0(local_d4);
        }
    }
    if (*(uint8_t *)local_a0 == 1) {
        sub_144d9dab0(&g_14ab565a8);
    }
    return v1;
}
