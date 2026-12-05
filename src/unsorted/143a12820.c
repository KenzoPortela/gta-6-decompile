#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a12820.h"
#include "unsorted/140001000.h"
#include "unsorted/140358c00.h"
#include "unsorted/140f48180.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/141761e50.h"
#include "unsorted/141765e70.h"
#include "unsorted/141767730.h"
#include "unsorted/142b808e0.h"
#include "unsorted/14334f100.h"
#include "unsorted/143a09220.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/14502f1a0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/145108360.h"

void sub_143a12820(struct s_143a12820_0 *a1)
{
    struct s_143a12820_32 *v1;
    struct s_143a12820_33 *v2;
    uint128_t v3, v6, v8, v10, v11, v12, v13, v16;
    uint32_t v4, v24, v27, v29, v30;
    float v5, v7, v14, v15, v19, v20, v21;
    void *v9;
    int64_t v17;
    struct s_143a12820_36 *v18;
    uint64_t v22, v28;
    uint8_t v23, v26;
    uint16_t v25;
    uint32_t local_1cc;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_180[37];
    uint8_t local_158[158];
    uint8_t local_b8[48];

    v1 = (struct s_143a12820_32 *)a1->f0x48_64;
    *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_b8[40] = 0xffff;
    *(ptr_u *)local_180 = local_b8;
    *(uint128_u *)&local_180[8] = 0;
    *(uint64_u *)&local_180[24] = 0x1ffffffff;
    *(uint32_u *)&local_180[32] = 0;
    *(uint8_t *)&local_180[36] = 0;
    if ((uint8_t)sub_141765e70(a1, local_180) == 0) {
        sub_144e510e0(local_180);
        return;
    }
    v2 = (struct s_143a12820_33 *)a1->f0x38_64;
    if (v2 == NULL) {
        v2 = (struct s_143a12820_33 *)a1->f0x30_64;
    }
    v3 = *(uint128_t *)((void *)v2 + 32);
    v4 = v2->f0xc4_32;
    if (v4 - 6 > 4) {
        v5 = v2->f0xd0_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v4, v2->f0xd4_32,   &v6);
        v7 = as_f32((uint32_t)v6) * v5;
    } else {
        v7 = as_f32(v2->f0xd8_32);
    }
    local_1c8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_1c8, local_158);
    v8 = *(uint128_t *)local_158;
    v9 = *(ptr_u *)(sub_144e63d10(v1->f0x9c_32) + 2344);
    v10 = VCALL(v9, 8)(v9, local_158);
    if ((uint8_t)sub_142b81860(v1->f0x9c_32, (uint8_t)v1->f0xec_32) != 0) {
        v11 = v_shuffle32x4(v_fsub32x4(v8, v3), 0, 0, 1, 6, 3);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        v10 = insert128(0x3a83126f, as_u32(f32_max_x86(0.001f, v7 + as_f32((uint32_t)v10) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14)))), 0, 32);
    }
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a1->f0x0_64 + 58),   &v16);
    if ((uint8_t)sub_142b81290(v1, v10, v16, v2) == 0) {
        sub_144e510e0(local_180);
        return;
    }
    if ((v1->f0xb1_8 & 4) != 0) {
        v17 = *(uint32_u *)&g_14abb32a8;
        v18 = (struct s_143a12820_36 *)sub_14502f2b0(v1);
        if (v18 != NULL) {
            v19 = (float)v17 * 0.001f;
            v20 = v18->f0x1d4_f32;
            if (v20 > v19 && (void *)v18 != v2) {
                v21 = v18->f0x1d8_f32;
                if (v19 > v20 - v21) {
                    v18->f0x1d8_f32 = v21 - v19;
                }
            }
        }
    }
    if ((v1->f0xb1_8 & 4) != 0) {
        sub_144e510e0(local_180);
        return;
    }
    local_198 = *(uint128_t *)local_b8;
    v22 = sub_143354140(v1, &local_198);
    local_1b8 = 0;
    local_1a8 = u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd);
    if ((uint8_t)sub_143a10830(v1, &local_1b8, (uint32_t)v22, 0.0, &local_1a8) == 0) {
        sub_144e510e0(local_180);
        return;
    }
    *(uint128_t *)local_158 = 0;
    *(uint64_u *)&local_158[16] = 0;
    *(uint64_u *)&local_158[24] = 0x3f800000;
    *(uint128_t *)&local_158[32] = 0;
    *(uint64_u *)&local_158[48] = 0x7fc000007fc00000;
    *(uint64_u *)&local_158[56] = 0x7fc000007fc00000;
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_158[96] = 0x19ffffffff;
    *(uint64_u *)&local_158[104] = 0;
    sub_1450e1440(&local_158[112], 0);
    *(uint64_u *)&local_158[128] = 0;
    *(uint64_u *)&local_158[136] = 0xffffffff00000000;
    *(uint64_u *)&local_158[144] = 0xffffffff00000000;
    *(uint32_u *)&local_158[152] = 0;
    *(uint8_t *)&local_158[156] = 4;
    v23 = *(uint8_t *)&local_158[157] & 0xfc;
    *(uint8_t *)&local_158[157] = (((uint64_t)local_158 & 0xffffffffffffff00) | v23) + 2;
    *(uint32_u *)&local_158[60] = 0xffffffff;
    *(ptr_u *)&local_158[64] = v1;
    *(uint32_u *)&local_158[96] = v22;
    *(uint64_u *)&local_158[72] = sub_1410cdb50(v2->f0xa0_32);
    *(ptr_u *)&local_158[80] = v2;
    *(uint128_t *)&local_158[32] = v3;
    v24 = v2->f0x124_32;
    *(uint128_u *)&local_158[104] = *(uint128_u *)((void *)v2 + 240);
    *(uint64_u *)&local_158[120] = v2->f0x100_64;
    if ((int16_t)v24 > -1) {
        v25 = v24;
        v26 = 0;
    } else {
        sub_145108360(v2->f0x90_32, &local_1cc);
        v25 = v2->f0x124_32;
        v26 = (local_1cc == v1->f0x9c_32) << 4;
    }
    *(uint8_t *)&local_158[156] = ((uint8_t)(v25 >> 7) & 0x20) | (v26 | (((uint8_t)(v24 >> 8) & 8) | (uint8_t)(((uint8_t)v24 & 4) == 0 ? (uint32_t)(((uint8_t)(v24 >> 9) & 1) | 4) : 5)));
    *(uint128_t *)&local_158[48] = *(uint128_t *)((void *)v2 + 80);
    v27 = v2->f0xc4_32;
    if (v27 != 6) {
        v28 = sub_144de7c70(v2->f0x90_32);
    } else {
        v28 = 0;
    }
    *(uint64_u *)&local_158[88] = v28;
    *(uint8_t *)&local_158[157] = (((uint8_t)sub_141767730(v2->f0xb8_64, v27) ^ 1) << 1) | v23;
    if ((v25 >> 10) & 1) {
        v29 = 0;
    } else {
        v30 = v2->f0x120_32 - 1;
        v29 = (uint16_t)((int16_t)v30 > 0 ? v30 : 0);
    }
    *(uint32_u *)&local_158[100] = v29;
    sub_143a10980(local_158);
    sub_144e510e0(local_180);
    return;
}
