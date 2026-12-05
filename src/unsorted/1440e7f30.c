#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440e7f30.h"
#include "unsorted/140001000.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/141a1d0a0.h"
#include "unsorted/141b8be10.h"
#include "unsorted/142cf0230.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1440e7f30(uint32_t a1, void *a2, struct s_1440e7f30_2 *a3)
{
    uint32_t v1, v5, v6, v10, v17;
    struct s_1440e7f30_33 *v2, *v3;
    struct s_1440e7f30_34 *v4;
    uint8_t v7, v8;
    void *v9, *v15;
    uint128_t v11, v18, v19, v20;
    uint64_t v12, v16;
    int32_t v13;
    float v14;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[96];
    uint8_t local_f8[64];
    uint8_t local_b8[80];

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        v2 = NULL;
        v3 = (struct s_1440e7f30_33 *)(uint64_t)v1;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v2 = NULL;
            v3 = (struct s_1440e7f30_33 *)(uint64_t)v1;
        } else {
            v5 = v4->f0x30_32;
            v3 = (struct s_1440e7f30_33 *)(v1 * v4->f0x8_32 + v4->f0x0_64);
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v1 << 2));
            v2 = (((a1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3 : NULL;
        }
    }
    v7 = v2->f0x30_8;
    if (v7 == 2) {
        v8 = v2->f0xfa_8 - 7;
        if (v8 < 2) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | v8;
        }
        v9 = (void *)sub_14062d540(a3->f0x9c_32, v2, ((uint64_t)a3 & 0xffffffffffffff00) | 1, 0);
        if ((uint8_t)(uint64_t)v9 != 0) {
            return (uint64_t)v9;
        }
    }
    local_198 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_198, local_178);
    v10 = *(uint32_u *)&local_178[8];
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[40] = 0;
    *(uint32_u *)&local_b8[48] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(uint32_u *)&local_b8[64] = 0x40000000;
    *(uint64_u *)&local_b8[72] = 0xffffffffffffffff;
    *(uint64_u *)local_b8 = v7 == 2 ? (uint64_t)v2 : 0;
    *(uint128_t *)&local_168[80] = 0;
    *(uint32_u *)&local_b8[8] = v10;
    *(uint32_u *)&local_b8[12] = 0;
    *(uint8_t *)&local_b8[16] = 0;
    sub_141b8c5a0(local_168, local_b8);
    sub_141a1d990(local_168, local_f8, local_188);
    v11 = *(uint128_t *)local_178;
    local_1a8 = v11;
    v12 = sub_142cf0480(local_168, &local_1a8);
    if (*(int32_u *)&g_1499aa15c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1499aa15c);
        if (*(uint32_u *)&g_1499aa15c == -1) {
            *(uint32_u *)&g_1499aa158 = 0x3f000000;
            sub_1455db934(&g_1499aa15c);
        }
    }
    v13 = *(uint32_u *)a2;
    if (v13 < 3) {
        return v13;
    }
    v14 = *(float_u *)&g_1499aa158;
    v15 = a2 + 32;
    v16 = ((int64_t)v13 << 4) - 32;
    v17 = v13 - 1;
    v9 = (void *)(uint64_t)v13;
    for (;;) {
        v18 = *(uint128_t *)v15;
        v19 = v_fsub32x4(v18, v11);
        v20 = v_fmul32x4(v19, v19);
        if (!(v14 * v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) {
            return (uint64_t)v9;
        }
        local_1b8 = v18;
        v9 = (void *)sub_142cf0480(local_168, &local_1b8);
        if ((uint32_t)v12 != (uint32_t)(uint64_t)v9) {
            return (uint64_t)v9;
        }
        v9 = (void *)memmove(v15, a2 + 48, v16);
        *(uint32_u *)a2 = v17;
        if (v16 == 16) {
            return (uint64_t)v9;
        }
        v16 = v16 - 16;
        v17 = v17 - 1;
    }
}
