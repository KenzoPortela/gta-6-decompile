#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454bc570.h"
#include "unsorted/140005a50.h"
#include "unsorted/140066af0.h"
#include "unsorted/140077680.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14012c2f0.h"
#include "unsorted/140d50010.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144e98ba0.h"
#include "unsorted/1452007c0.h"
#include "unsorted/1453325c0.h"
#include "unsorted/1454bc970.h"

void sub_1454bc570(struct s_1454bc570_0 *a1, void *a2)
{
    uint128_t v1, v8, v9, v11, v12, v30, v32, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46;
    uint64_t v2, v7, v19, v29, v31, v33, v45;
    uint32_t v3, v22, v23, v28;
    struct s_1454bc570_32 *v4;
    struct s_1454bc570_33 *v5;
    struct s_144e40a00_0 *v6;
    float v10, v13, v47;
    struct s_1454bc570_34 *v14, *v16;
    uint16_t v15;
    bool v17;
    void *v18, *v20, *v21;
    struct s_1454bc570_35 *v24;
    struct s_1454bc570_36 *v25;
    uint8_t v26, v27;
    struct s_1454bc570_37 *v34;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[40];
    uint8_t local_c8[48];

    if (a1->f0x258_8 != 0) {
        return;
    }
    v1 = *(uint128_t *)a2;
    v2 = (uint64_t)v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1454bc570_32 *)sub_144dd1230(v3);
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x10_8 & 1) == 0) {
        return;
    }
    v5 = (struct s_1454bc570_33 *)sub_145200c40(v3);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_144e40a00_0 *)sub_144db7a10(v3);
    if (v6 == NULL) {
        local_138 = 0;
    } else {
        sub_144e40a00(v6, &local_138);
    }
    v7 = (uint64_t)v1 + 112;
    local_118 = *(uint128_t *)v7;
    sub_144dc3790(&local_118, local_108);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_108, 0,   &v8);
    v9 = local_138;
    v10 = *(float_u *)&g_1492e1a68;
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (v10 * v10 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
        v13 = *(float_u *)&g_1492e1a6c;
        if (as_f32((uint32_t)v8) > v13 * v13) {
            return;
        }
    }
    v14 = (struct s_1454bc570_34 *)v5->f0x70_64;
    if (v14 == NULL) {
        return;
    }
    v15 = v14->f0xd8_16;
    if ((uint8_t)sub_140d511b0(a1, v15) == 0) {
        return;
    }
    v16 = (struct s_1454bc570_34 *)v5->f0x70_64;
    sub_140d51010(a1, v16->f0xd0_64, v16->f0xd8_16);
    v17 = v15 == 0;
    if (!v17) {
        v18 = (void *)a1->f0x180_64;
        v19 = 0;
        do {
            v20 = v18 + v19;
            v21 = v20 + 44;
            *(uint8_t *)(v20 + 45) = *(uint8_t *)v21;
            *(uint8_t *)v21 = 0;
            *(uint32_u *)(v20 + 32) = 0;
            if ((v4->f0x10_8 & 2) == 0) {
                v22 = 0;
            } else {
                v22 = *(uint32_u *)(v20 + 40);
            }
            *(uint32_u *)(v20 + 36) = v22;
            v19 = v19 + 48;
        } while ((uint64_t)((uint32_t)v15 << 4) * 3 != v19);
    }
    v23 = *(uint32_u *)v2;
    v24 = (struct s_1454bc570_35 *)sub_144da0df0(v23);
    v25 = (struct s_1454bc570_36 *)sub_144e98ba0(v23);
    if (v24 == NULL) {
        v26 = 1;
    } else {
        v26 = (v24->f0x28_8 & 4) == 0;
    }
    if (v25 == NULL) {
        v27 = 1;
    } else {
        v27 = v25->f0xe8_8 ^ 1;
    }
    if (v4->f0x14_32 == 0) {
        v28 = 0xccbebc20;
    } else {
        v28 = v4->f0x18_32;
    }
    local_13c = v28;
    if ((v26 & v27) == 0) {
        local_128 = *(uint128_t *)v7;
        sub_144dc3790(&local_128, local_f8);
        *(uint64_u *)&local_f8[16] = 0x3e4ccccd00000000;
        v29 = v4->f0x8_64;
        *(ptr_u *)local_c8 = &local_13c;
        *(v256_u *)&local_c8[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_f8[24] = v29 & 0xfffffffffffffff0;
        *(uint64_u *)&local_f8[32] = 0;
        *(uint64_u *)&local_c8[40] = 0;
        sub_1453325c0((void *)v4 + 16, local_f8, local_c8);
    }
    if (!v17) {
        v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v31 = 0;
        do {
            v32 = *(uint128_t *)v7;
            v33 = *(uint64_u *)(v5->f0x70_64 + 208) + v31;
            v34 = *(ptr_u *)v33;
            v35 = v34->f0x0_32;
            v36 = v34->f0x4_32;
            v37 = v34->f0x8_32;
            v38 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)((uint64_t)v1 + 96), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)((uint64_t)v1 + 80), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)((uint64_t)v1 + 64), v32)));
            v39 = v_shuffle32x4(v38, v32, 0, 1, 2, 7);
            v40 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v39));
            v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
            v42 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v40, u128(0xc2000000c2000000, 0xc2000000c2000000), v39), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v32), 0, 1, 2, 7);
            v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v44 = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42);
            v45 = a1->f0x180_64 + (v31 << 1);
            *(uint128_t *)v45 = v44;
            ((void (*)(FD_ANYARGS))sub_1454bc970)(*(uint32_u *)v2,   &v46);
            *(uint32_u *)(v45 + 32) = v46;
            *(uint8_t *)(v45 + 44) = *(uint8_t *)(v33 + 20) & 1;
            v47 = *(float_u *)(v33 + 12);
            *(uint128_t *)(v45 + 16) = v_shuffle32x4(v44, (uint128_t)as_u32(v47), 0, 1, 4, 3);
            *(float_u *)(v45 + 40) = v47 - as_f32((uint32_t)v_shuffle64x2(v44, v44, 1, 2));
            v31 = v31 + 24;
        } while ((uint64_t)((uint32_t)v15 << 3) * 3 != v31);
    }
    *(uint128_t *)local_f8 = v1;
    *(ptr_u *)&local_f8[16] = (void *)a1 + 376;
    *(uint32_u *)&local_f8[24] = a1->f0x188_32;
    sub_140d51290(local_f8);
    return;
}
