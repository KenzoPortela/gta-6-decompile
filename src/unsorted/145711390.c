#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145711390.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070be0.h"
#include "unsorted/140835770.h"
#include "unsorted/140958e70.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/140d50010.h"
#include "unsorted/140d519c0.h"
#include "unsorted/14108ad20.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/14112d920.h"
#include "unsorted/1433952c0.h"
#include "unsorted/143395980.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144eb14c0.h"

uint64_t sub_145711390(struct s_145711390_0 *a1)
{
    uint32_t v1, v5, v20, v21, v27;
    struct s_145711390_32 *v2;
    struct s_145711390_33 *v3;
    struct s_145711390_34 *v4;
    void *v6, *v10, *v11, *v13;
    uint64_t v7;
    uint128_t v8, v12, v14, v16, v17, v19, v22, v23, v24;
    float v9, v25, v26;
    v256_t v15, v28, v29;
    struct s_144e40a00_0 *v18;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[64];
    uint8_t local_108[104];
    uint8_t local_98[64];

    v1 = a1->f0x18_32;
    if (v1 == -1) {
        return 0xffffffff;
    }
    v2 = (struct s_145711390_32 *)a1->f0x0_64;
    v3 = (struct s_145711390_33 *)a1->f0x10_64;
    v4 = (struct s_145711390_34 *)sub_1457115e0(*(uint32_u *)a1->f0x8_64);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = v4->f0x0_32;
    if (v5 == 0) {
        return (uint64_t)v4;
    }
    v6 = (void *)v2 + 112;
    local_198 = *(uint128_t *)v6;
    sub_144dc3790(&local_198, local_158);
    v7 = ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_158, 0,   &v8);
    v9 = v4->f0x4_f32;
    if (as_f32((uint32_t)v8) > v9 * v9) {
        return v7;
    }
    v10 = (void *)v3->f0x8_64;
    v11 = v10 + (uint64_t)v1 * 48;
    if (*(uint8_t *)(v11 + 44) != 1) {
        return (uint64_t)v10;
    }
    if (*(uint8_t *)(v11 + 45) != 0) {
        return (uint64_t)v11;
    }
    v12 = *(uint128_t *)(v11 + 16);
    v13 = (void *)v2 + 80;
    v14 = *(uint128_t *)v13;
    local_168 = u128(0x3f800000, 0x0);
    local_178 = v12;
    local_1a8 = v14;
    sub_1410ccec0(local_98, &local_178, &local_1a8, &local_168);
    v15 = *(v256_u *)((void *)v2 + 64);
    *(v256_u *)&local_108[16] = *(v256_u *)v13;
    *(v256_u *)local_108 = v15;
    v16 = *(uint128_t *)v6;
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
    sub_14095b370(local_148, local_108, local_98);
    v18 = (struct s_144e40a00_0 *)sub_144db7a10(v2->f0x9c_32);
    if (v18 == NULL) {
        v19 = 0;
    } else {
        v20 = v4->f0x8_32;
        v21 = v4->f0xc_32;
        sub_144e40a00(v18, &local_188);
        v22 = local_188;
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        v26 = as_f32(rsqrtss(as_u32(v25)));
        v19 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32), v20, v21);
    }
    v27 = v4->f0x10_32;
    v28 = *(v256_u *)local_148;
    v29 = *(v256_u *)&local_148[32];
    *(uint32_u *)local_108 = v5;
    *(ptr_u *)&local_108[8] = v2;
    *(uint32_u *)&local_108[16] = 0xffffffff;
    *(v256_u *)&local_108[32] = v28;
    *(v256_u *)&local_108[64] = v29;
    *(uint32_u *)&local_108[96] = v19;
    *(uint32_u *)&local_108[100] = v27;
    sub_145711650(local_108);
    v4 = (struct s_145711390_34 *)sub_1457115f0(v2->f0x9c_32, v19);
    return (uint64_t)v4;
}

uint64_t sub_1457115e0(uint32_t a1)
{
    return sub_140d519c0(a1);
}

uint64_t sub_1457115f0(uint32_t a1, float a2)
{
    uint64_t v1;

    v1 = sub_144eb3780(a1);
    if (v1 != 0) {
        v1 = sub_140836240(v1 + 64);
        if ((uint8_t)v1 != 0) {
            return sub_14112d920(50, a2 * 0.8f, 0);
        }
    }
    return v1;
}

void sub_145711650(struct s_145711650_0 *a1)
{
    struct s_145711650_32 *v1;
    float v2;

    v1 = (struct s_145711650_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
    sub_140b6c670(v1, (void *)a1 + 32);
    sub_144e90390(v1, 0xf997622b, a1->f0x60_32);
    v2 = a1->f0x64_f32;
    v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(50.0f, v2));
    v1->f0x3bf_8 = v1->f0x3bf_8 | 5;
    sub_140b6c9d0(v1); return;
}
