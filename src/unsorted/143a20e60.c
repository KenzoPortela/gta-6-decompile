#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a20e60.h"
#include "unsorted/14003b570.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1407c7600.h"
#include "unsorted/141259390.h"
#include "unsorted/14157a6d0.h"
#include "unsorted/141761e50.h"
#include "unsorted/1419102e0.h"
#include "unsorted/141a9b620.h"
#include "unsorted/1439c8950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f924c0.h"
#include "unsorted/14552f250.h"

int32_t sub_143a20e60(uint64_t a1, struct s_143a20e60_1 *a2)
{
    struct s_143a20e60_32 *v1;
    struct s_143a20e60_33 *v2;
    uint32_t v3, v5, v7, v16, v26;
    uint64_t v4, v8, v9, v10, v11, v12, v14, v15, v17, v27, v31;
    struct s_143a20e60_34 *v6;
    uint8_t v13, v25, v28, v29;
    uint128_t v18, v20, v22, v24;
    void *v19, *v21;
    float v23, v30;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[128];
    uint8_t local_b8[81];

    v1 = (struct s_143a20e60_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143a20e60_33 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 29);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v1, 0)(v1, 0x38da06a2)   == 0) {
        return 0;
    }
    v3 = a2->f0x10_32;
    v4 = ((uint64_t)v3 << 32) | a2->f0x14_32;
    sub_141a9b770(local_138, &g_14ab54e58, 1);
    v5 = *(uint32_u *)&g_14ab54e80;
    if (v5 == 0 || v4 == 0) {
        v6 = NULL;
    } else {
        v7 = v5 - 1;
        v8 = ((v3 >> 1) ^ v4) * 0xff51afd7ed558ccd;
        v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
        v10 = *(uint64_u *)&g_14ab54e88;
        v11 = ((uint32_t)(v9 >> 33) ^ (uint32_t)v9) & v7;
        v12 = *(uint64_u *)(v10 + (v11 << 4));
        v13 = v12 != 0;
        if (v12 != 0 && v12 != v4) {
            do {
                v11 = (uint32_t)(((v11 << 4) + (v10 + 16) - v10) >> 4) & v7;
                v14 = v11 << 4;
                v15 = *(uint64_u *)(v10 + v14);
                v13 = v15 != 0;
            } while (v15 != 0 && v15 != v4);
        }
        if (v13 == 0) {
            v6 = NULL;
        } else {
            v6 = *(ptr_u *)(v10 + (v11 << 4) + 8);
        }
    }
    if (*(uint8_t *)&local_138[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_138);
    }
    v16 = v1->f0x20_32;
    sub_14552f250(local_138);
    *(uint64_u *)&local_138[8] = v4;
    v17 = VCALL(v1, 4)(v1, &local_148);
    v18 = local_148;
    *(uint64_u *)&local_138[32] = v18;
    *(uint32_u *)&local_138[40] = (uint32_t)(v18 >> 64);
    v19 = (void *)v2 + 16;
    v20 = *(uint128_t *)v19;
    *(uint64_u *)&local_138[44] = v20;
    *(uint32_u *)&local_138[52] = (uint32_t)(v20 >> 64);
    v21 = (void *)v2 + 32;
    v22 = *(uint128_t *)v21;
    *(uint64_u *)&local_138[56] = v22;
    *(uint32_u *)&local_138[64] = (uint32_t)(v22 >> 64);
    *(uint32_u *)&local_138[72] = v16;
    *(uint32_u *)&local_138[76] = v16;
    *(float_u *)&local_138[100] = f32_max_x86(v2->f0x8_f32, 0.0f);
    v23 = v2->f0x34_f32;
    v24 = v2->f0x30_32;
    *(uint64_u *)&local_138[104] = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), -1, 4, -1, -1), v24), v24, v_shuffle32x4(0, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32), 0, 4, 1, 5));
    *(uint32_u *)&local_138[124] = 38;
    if (v6 == NULL) {
        sub_1417637e0(local_138);
        v25 = v2->f0x38_8;
    } else {
        if (v6->f0x20_64 == 0) {
            v26 = (v17 & 0xffffffffffffff00) | v6->f0x58_8;
        } else {
            ((void (*)(FD_ANYARGS))sub_14157a6d0)(v6, local_138,   &v27);
            v28 = v6->f0x58_8;
            v6->f0x20_64 = 0;
            v26 = (v27 & 0xffffffffffffff00) | (v28 | 2);
        }
        v6->f0x58_8 = (uint8_t)v26 | 1;
        v29 = v2->f0x38_8;
        if (v29 != 1 || ((uint8_t)v26 & 2) == 0) goto L_b23;
        v25 = v29;
    }
    if ((v25 & 1) != 0) {
        *(uint8_t *)&local_b8[80] = 0;
        VCALL(v1, 4)(v1, &local_158);
        *(uint128_t *)local_b8 = v_shuffle32x4(local_158, (uint128_t)v16, 0, 1, 2, 4);
        *(uint128_t *)&local_b8[16] = *(uint128_t *)v19;
        *(uint128_t *)&local_b8[32] = *(uint128_t *)v21;
        *(uint64_u *)&local_b8[48] = v4;
        *(uint64_u *)&local_b8[56] = 0;
        *(uint64_u *)&local_b8[64] = v_fmax_x86_32x4(v_shuffle32x4((uint128_t)v2->f0x8_32, (uint128_t)v2->f0x30_32, 0, 4, 2, 3), 0);
        v30 = v2->f0x34_f32;
        *(uint32_u *)&local_b8[72] = ~(uint128_t)(uint32_t)-(int32_t)(v30 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32);
        *(uint32_u *)&local_b8[76] = 38;
        sub_143a211b0(local_b8);
    }
L_b23:
    v31 = *(uint64_u *)&local_138[16];
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    return 0;
}

uint64_t sub_143a211b0(struct s_143a211b0_0 *a1)
{
    uint64_t v1, v2, v4, v6, v7, v8, v9, v11, v12, v14, v19;
    uint32_t v3, v5, v16, v17, v18, v23;
    uint8_t v10, v13, v15;
    void *v20;
    v256_t v21;
    uint128_t v22;
    uint8_t local_68[32];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x30_64;
    v2 = sub_141a9b770(local_68, &g_14ab54e58, 1);
    v3 = *(uint32_u *)&g_14ab54e80;
    if (v3 == 0 || v1 == 0) {
        v4 = 0;
    } else {
        v5 = v3 - 1;
        v6 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = *(uint64_u *)&g_14ab54e88;
        v2 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v5;
        v9 = *(uint64_u *)(v8 + (v2 << 4));
        if (((v9 == v1) | (v9 == 0)) != 0) {
            v10 = v9 != 0;
        } else {
            do {
                v2 = (uint32_t)(((v2 << 4) + (v8 + 16) - v8) >> 4) & v5;
                v11 = v2 << 4;
                v12 = *(uint64_u *)(v8 + v11);
                v13 = v12 != 0;
            } while ((v13 & (v12 != v1)) != 0);
            v10 = v13;
        }
        if (v10 == 0) {
            v4 = 0;
        } else {
            v2 = v2 << 4;
            v4 = *(uint64_u *)(v8 + v2 + 8);
        }
    }
    if (*(uint8_t *)&local_68[8] == 1) {
        v2 = sub_1402c59f0(*(uint64_u *)local_68);
    }
    if (v4 == 0) {
        v4 = sub_1419102e0(a1->f0x30_64, a1->f0x38_64, (uint8_t)a1->f0x4c_32);
        if (v4 == 0) {
            return v4;
        }
        v2 = v4;
    }
    v14 = v4 + 88;
    v15 = *(uint8_t *)v14;
    *(uint8_t *)v14 = v15 | 1;
    if ((v15 & 2) == 0) {
        return (v2 & 0xffffffffffffff00) | v15;
    }
    do {
        v16 = *(uint32_u *)&g_14ab55190;
        v17 = ctz32(~v16);
        if (v17 > 7) {
            return v16;
        }
        v18 = *(uint32_u *)&g_14ab55190;
        *(uint32_u *)&g_14ab55190 = v16 == v18 ? v16 | ((uint32_t)1 << (v17 & 0x1f)) : v18;
    } while (v16 != v18);
    v19 = v17 * 96;
    v20 = (void *)g_14ab54e90 + v19;
    *(uint128_t *)v20 = *(uint128_t *)a1;
    v21 = *(v256_u *)&a1->f0x30_64;
    *(v256_u *)(g_14ab54ea0 + v19) = *(v256_u *)((void *)a1 + 16);
    *(v256_u *)(g_14ab54ec0 + v19) = v21;
    *(uint8_t *)(g_14ab54ee0 + v19) = 0;
    sub_143a213b0(local_68, v20);
    v22 = *(uint128_t *)local_68;
    local_38 = *(uint128_t *)&local_68[16];
    local_48 = v22;
    v4 = sub_141259390(&local_48, &local_38, 0xe500008006, v20);
    if ((uint8_t)v4 == 0) {
        v23 = ~((uint32_t)1 << ((uint8_t)v17 & 0x1f));
        *(uint32_u *)&g_14ab55190 = *(uint32_u *)&g_14ab55190 & v23;
        return v23;
    }
    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfd;
    return v4;
}

uint128_t sub_143a213b0(void *a1, struct s_143a213b0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a2;
    v2 = (uint128_t)as_u32(a2->f0xc_f32 + a2->f0x40_f32);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fmuladd32x4(v3, *(uint128_t *)((void *)a2 + 32), v1);
    v5 = v_fmuladd32x4(v_fneg32x4(v3), *(uint128_u *)((void *)a2 + 16), v1);
    *(uint128_t *)a1 = v5;
    *(uint128_t *)(a1 + 16) = v4;
    return v5;
}
