#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d58790.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14068e100.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/141774140.h"
#include "unsorted/141774370.h"
#include "unsorted/142d46840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/145008a70.h"
#include "unsorted/14525ad80.h"
#include "unsorted/1452e9040.h"
#include "unsorted/1452ec100.h"

void sub_142d58790(struct s_141774370_0 *a1, struct s_142d58790_1 *a2)
{
    uint32_t v1, v14, v17;
    uint64_t v2, v4, v5, v18;
    void *v3, *v11;
    struct s_142d58790_32 *v6;
    float v7;
    uint128_t v8, v9, v10;
    uint8_t v12, v15;
    struct s_142d58790_33 *v13;
    struct s_142d58790_34 *v16;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[228];
    uint8_t local_f8[20];

    if ((uint8_t)sub_142d50ef0() == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32094) == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144f3aef0(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(v2 + 1232);
    v4 = sub_14068e100(v3, 67);
    v5 = sub_144dc06c0((uint32_t)v4);
    if ((uint32_t)v5 > *(uint32_u *)&g_14a94b120) {
        return;
    }
    v6 = (struct s_142d58790_32 *)sub_14525b1e0(v3, 67);
    if (v6 == NULL) {
        return;
    }
    local_248 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_248, &local_228);
    v7 = *(float_u *)&g_14a94b574;
    local_258 = *(uint128_t *)((void *)v6 + 112);
    sub_144dc3790(&local_258, &local_238);
    v8 = v_fsub32x4(local_228, local_238);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > v7 * v7) {
        return;
    }
    v11 = (void *)sub_145009180(v1);
    if (v11 != NULL) {
        if ((uint8_t)sub_1452ec100(v11, 1) != 0) {
            return;
        }
    }
    sub_1407d1e30(local_218);
    v12 = v6->f0x30_8;
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
    v14 = (uint32_t)(((uint64_t)v6 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_218[56] = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    v15 = a2->f0x30_8;
    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
    v17 = (uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_218[60] = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_218[23] = 1;
    *(uint32_u *)&local_218[140] = 1;
    *(uint32_u *)&local_f8[16] = 0xa2c36e2;
    if ((uint8_t)sub_141774370(a1, local_218, 0) != 0) {
        sub_141774140(&g_147c32094, *(uint32_u *)&g_14a94b214, *(uint32_u *)&g_14a94af38);
    }
    sub_1403c9020(local_f8);
    if (*(uint16_u *)&local_218[226] != 0) {
        v18 = *(uint64_u *)&local_218[216];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    return;
}
