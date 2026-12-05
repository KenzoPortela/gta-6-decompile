#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424cd320.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007340.h"
#include "unsorted/140007c20.h"
#include "unsorted/140008a30.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038650.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140094900.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401037d0.h"
#include "unsorted/14010a590.h"
#include "unsorted/14010a690.h"
#include "unsorted/14013b010.h"
#include "unsorted/1401a5f20.h"
#include "unsorted/14026db50.h"
#include "unsorted/14026e160.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/140699660.h"
#include "unsorted/1407348f0.h"
#include "unsorted/141706d20.h"
#include "unsorted/1424cc2d0.h"
#include "unsorted/1424cea80.h"
#include "unsorted/1424ceb90.h"
#include "unsorted/1424cebc0.h"
#include "unsorted/143be2d60.h"
#include "unsorted/144896e60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fb1a90.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1452b3730.h"
#include "unsorted/145383290.h"
#include "unsorted/1454357e0.h"
#include "unsorted/145b5a800.h"

void sub_1424cd320(uint64_t a1, void *a2, struct s_144e258f0_0 *a3, struct s_1424cd320_3 *a4, uint64_t a5)
{
    void *v1;
    v256_t v2, v3;
    uint8_t local_c8[32];
    uint8_t local_a8[128];

    if (a2 != NULL) {
        if ((uint32_t)sub_144dc06c0(*(uint32_u *)&g_14763aae0) >= 501) {
            v1 = (void *)a5;
            *(uint32_u *)local_a8 = *(uint32_u *)(sub_144e258f0(a3) + 16);
            *(uint64_u *)&local_a8[8] = a1;
            *(ptr_u *)&local_a8[16] = a3;
            *(v256_u *)&local_a8[24] = *(v256_u *)a4;
            *(uint64_u *)&local_a8[56] = a4->f0x20_64;
            v2 = *(v256_u *)v1;
            v3 = *(v256_u *)(v1 + 32);
            *(ptr_u *)local_c8 = local_a8;
            *(ptr_u *)&local_c8[8] = (void *)sub_1424cd3f0;
            *(ptr_u *)&local_c8[16] = (void *)sub_1424cd4b0;
            *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
            *(v256_u *)&local_a8[64] = v2;
            *(v256_u *)&local_a8[96] = v3;
            sub_1402e5b80(6, local_c8);
            *(uint32_u *)&g_14763aae0 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

void sub_1424cd3f0(struct s_1424cd3f0_0 *a1)
{
    struct s_1424cd3f0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1424cd3f0_33 *v4;
    struct s_1424cc2d0_0 *v5;
    uint8_t local_48[40];

    v1 = *(ptr_u *)&g_14abbf348;
    v2 = a1->f0x0_32;
    v3 = v1->f0x28_64 + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        return;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1424cc2d0_0 *)a1->f0x8_64;
    if ((uint8_t)VCALL(v4, 22)(v4, v2 >> 16, v1)   != 0) {
        if ((v4->f0x1a_8 & 0x20) != 0) {
            *(uint8_t *)local_48 = 1;
            *(uint64_u *)&local_48[4] = 0;
            sub_1454357e0(v4, 0, local_48);
        }
        *(uint64_u *)&local_48[32] = a1->f0x38_64;
        *(v256_u *)local_48 = *(v256_u *)((void *)a1 + 24);
        sub_1424cc2d0(v5, *(uint64_u *)(a1->f0x10_64 + 56), local_48);
        sub_1424cd4e0(v4, (void *)a1 + 64); return;
    }
    return;
}

uint128_t sub_1424cd4b0(void *a1, void *a2)
{
    uint128_t xmm0;
    v256_t v1, v2, v3;

    if (a1 != NULL) {
        v1 = *(v256_u *)a2;
        v2 = *(v256_u *)(a2 + 32);
        v3 = *(v256_u *)(a2 + 64);
        *(v256_u *)(a1 + 96) = *(v256_u *)(a2 + 96);
        *(v256_u *)(a1 + 64) = v3;
        *(v256_u *)(a1 + 32) = v2;
        *(v256_u *)a1 = v1;
        xmm0 = trunc128_256(v1);
    }
    return xmm0;
}

uint64_t sub_1424cd4e0(struct s_1424cd4e0_0 *a1, struct s_1424cd4e0_1 *a2)
{
    void *v1, *v8, *v9, *v10, *v26, *v35;
    uint128_t v2, v4, v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v27, v28, v30, v31, v32, v33, v34, v38, v39, v40, v41, v42, v44, v46, v47;
    struct s_1424cd4e0_33 *v3, *v29;
    float v24, v43, v45;
    struct s_1424cd4e0_32 *v36;
    v256_t v37;
    uint64_t local_140;
    uint8_t local_138[16];
    uint64_t local_120;
    uint8_t local_118[44];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (void *)a1 + 128;
    v2 = *(uint128_t *)v1;
    v3 = *(ptr_u *)(a1->f0x8_64 + 32);
    v4 = v3->f0x54_32;
    v5 = v3->f0x58_32;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v3->f0x50_32;
    v8 = (void *)a1 + 80;
    v9 = (void *)a1 + 96;
    v10 = (void *)a1 + 112;
    v11 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v2)))), *(uint128_u *)((void *)a2 + 16));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
    v17 = *(uint128_t *)((void *)a2 + 48);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17), v16), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) * a2->f0x0_f32;
    sub_144e43930(a1, local_a8);
    v25 = VCALL(a1, 7)(a1, *(uint64_u *)local_a8, 0, 0, 0);
    v26 = (void *)a2 + 32;
    v27 = (uint128_t)as_u32(v24 * as_f32((uint32_t)v25));
    local_c8 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)v26 ^ u128(0x8000000080000000, 0x8000000080000000));
    local_b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v28 = *(uint128_t *)v1;
    v29 = *(ptr_u *)(a1->f0x8_64 + 32);
    v30 = v29->f0x50_32;
    v31 = v29->f0x54_32;
    v32 = v29->f0x58_32;
    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_d8 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v33, v33, 1, 3), v28))));
    sub_144e43930(a1, &local_120);
    sub_141707f00(a1, local_120, &local_d8, &local_c8, &local_b8);
    v34 = *(uint128_t *)v26;
    sub_144e43930(a1, &local_140);
    v35 = (void *)a1->f0x20_64;
    if (v35 == NULL) {
        v36 = (struct s_1424cd4e0_32 *)a1->f0x8_64;
        VCALL(v36, 9)(v36, local_138);
        v37 = *(v256_u *)v8;
        *(v256_u *)&local_a8[16] = *(v256_u *)v9;
        *(v256_u *)local_a8 = v37;
        v38 = *(uint128_t *)v1;
        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v40 = *(uint128_t *)local_138;
        *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v38);
        local_e8 = v40;
        sub_144896e60(local_a8, &local_e8, local_118);
    } else {
        VCALL(v35, 2)(v35, local_118, local_140, 0);
    }
    v41 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v42 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v43 = a2->f0x4_f32;
    v44 = v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v42));
    v45 = *(float_u *)&local_118[40];
    v46 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_shuffle64x2(v44, v44, 1, 2))), (uint128_t)as_u32(v43 * v45), (uint128_t)as_u32(f32_fma(-v43, v45, -0.0f)));
    *(uint128_t *)local_a8 = v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x0));
    sub_144e43930(a1, local_138);
    sub_1417081a0(a1, *(uint64_u *)local_138, local_a8);
    v47 = (uint128_t)as_u32(a2->f0x4_f32 * 0.5f * (*(float_u *)&local_118[20] + *(float_u *)local_118));
    *(uint128_t *)local_a8 = v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v42, u128(0xbf80000080000000, 0x80000000bf800000), v_fmul32x4(v41, u128(0x3f80000000000000, 0x3f80000000000000))));
    sub_144e43930(a1, local_138);
    return sub_1417081a0(a1, *(uint64_u *)local_138, local_a8);
}

uint64_t sub_1424cd890(struct s_1424cc2d0_0 *a1, struct s_1424cc2d0_1 *a2, struct s_1424cd890_2 *a3, struct s_1424cd4e0_1 *a4)
{
    uint8_t local_38[40];

    *(uint64_u *)&local_38[32] = a3->f0x20_64;
    *(v256_u *)local_38 = *(v256_u *)a3;
    sub_1424cc2d0(a1, a2, local_38);
    return sub_1424cd4e0(a2, a4);
}

void sub_1424cd8e0(struct s_1424cc2d0_0 *a1, struct s_1424cd8e0_1 *a2)
{
    uint8_t local_38[40];

    if ((uint8_t)sub_1424cd950(a2) != 0) {
        *(uint32_u *)local_38 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)&local_38[4] = 3000;
        *(uint64_u *)&local_38[8] = 0x3f00000043fa0000;
        *(uint64_u *)&local_38[16] = 0x3f00000044160000;
        *(uint64_u *)&local_38[24] = 0x3ca3d70a3d4ccccd;
        *(uint64_u *)&local_38[32] = 0x41200000;
        sub_1424cc2d0(a1, a2->f0x38_64, local_38);
    }
    return;
}

int8_t sub_1424cd950(struct s_1424cd950_0 *a1)
{
    struct s_14026db50_1 *v1;
    uint128_t v2, v4, v5, v6, v9, v10, v11;
    uint32_t v3;
    float v7, v8, v12, v13;
    uint128_t local_38;
    uint128_t local_28;

    if (a1 == NULL || !(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v1 = (struct s_14026db50_1 *)a1->f0x38_64;
    if (v1 != NULL && (a1->f0xee_8 & 8) == 0) {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
        v3 = (uint32_t)(uint16_t)v2 | 0x10000;
        sub_14026db50(&local_28, v1, v3);
        sub_14026e160(&local_38, a1->f0x38_64, v3);
        v4 = local_28;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * v7, 0.5f), v8, v8) * v7)) > 0.1f) {
            v9 = local_38;
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32))) > 0.1f) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t sub_1424cda80(uint64_t a1, struct s_1424cda80_1 *a2)
{
    uint8_t v1, v3;
    void *v2;
    struct s_1424cda80_32 *v4;
    struct s_1424cda80_33 *v5;
    struct s_1424cda80_34 *v6;
    uint64_t v7;
    bool v8;

    if ((uint8_t)VCALL(a2, 22)(a2)   == 0 || (a2->f0x1d_8 & 2) != 0) {
        return 0;
    }
    v1 = a2->f0x156_8;
    if (v1 == 3 || (a2->f0x18_8 & 0x20) != 0) {
        return 0;
    }
    if (v1 != 1) {
        if ((uint8_t)VCALL(a2, 97)(a2, &g_14ab440c8)   == 0) {
            return 0;
        }
    }
    if ((a2->f0x1b8_8 & 1) == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x48_64;
    v3 = (v2 == NULL) | ((a2->f0x154_8 & 1) == 0);
    if (v3 == 0 && ((*(uint8_t *)(v2 + 54) & 6) != 0 || (*(uint8_t *)(v2 + 49) & 0x41) != 0)) {
        return 0;
    }
    v4 = (struct s_1424cda80_32 *)a2->f0x8_64;
    if (v4 == NULL) {
        return 0;
    }
    if (as_f32((uint32_t)VCALL(v4, 6)(v4, v3)) > 7.0f) {
        return 0;
    }
    v5 = (struct s_1424cda80_33 *)v4->f0x20_64;
    if (v5->f0x6c_f32 > 0.1f) {
        return 0;
    }
    v6 = (struct s_1424cda80_34 *)a2->f0x1a8_64;
    v7 = (uint64_t)v6->f0x34_16 - 1;
    for (;;) {
        v8 = (int16_t)v7 < 1;
        v5 = (struct s_1424cda80_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)v8);
        if (v8) {
            return (uint64_t)v5;
        }
        if ((*(uint8_t *)(v6->f0x20_64 + (uint64_t)((uint32_t)v7 & 0x7fff) * 112) & 1) == 0) {
            v7 = v7 - 1;
        } else {
            break;
        }
    }
    return (uint64_t)v5;
}

uint64_t sub_1424cdb80(struct s_1424cdb80_0 *a1, struct s_1400d0320_1 *a2, struct s_1400d0320_1 *a3, struct s_1424cdb80_3 *a4, uint64_t a5)
{
    struct s_1424cdb80_32 *v1;
    struct s_1424cdb80_33 *v2, *v33;
    uint64_t v3, v5, v12, v14, v19, v35, v37, v81, v82, v83, v84, v86, v102, v106, v107;
    uint8_t v4, v13, v20;
    struct s_1424cdb80_34 *v6;
    void *v7, *v16, *v23, *v27, *v69, *v89, *v91, *v92, *v100, *v103;
    float v8;
    struct s_1424cdb80_36 *v9;
    struct s_143be2d60_0 *v10;
    int16_t v11;
    int64_t v15;
    v256_t v17, v18, v74, v75, v76, v77, v78, v79, v90, v97, v104, v105, v108, v109;
    uint32_t v21, v22, v25, v26, v29, v30, v31, v32, v67, v68, v71, v72, v73, v110, v111;
    uint128_t v24, v28, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v93, v94, v95, v96, v98, v99;
    struct s_1424cdb80_40 *v34;
    struct s_1424cdb80_41 *v36;
    struct s_1424cdb80_45 *v42;
    struct s_1424cdb80_47 *v65;
    struct s_1424cdb80_35 *v70;
    struct s_1424cdb80_48 *v80, *v87, *v88;
    uint16_t v85;
    struct s_1424cdb80_39 *v101;
    uint8_t local_ed8[32];
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint8_t local_e78[1312];
    uint8_t local_958[1173];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    v1 = (struct s_1424cdb80_32 *)sub_144e258f0(a3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1424cdb80_33 *)v1->f0x170_64;
    if (v2 != NULL && v2->f0x468_64 != 0) {
        return (uint64_t)v1;
    }
    if (*(uint32_u *)&g_14ab5d014 == *(uint32_u *)&g_14763aae8) {
        return (uint64_t)v1;
    }
    v3 = sub_144dc06c0(*(uint32_u *)&g_14763aae4);
    v4 = a1->f0x11_8;
    v5 = (v3 & 0xffffffffffffff00) | v4;
    if ((((uint32_t)v3 < 501) & (v4 == 0)) != 0) {
        return v5;
    }
    v6 = (struct s_1424cdb80_34 *)v1->f0x1a8_64;
    if ((v6->f0xb9_8 & 8) == 0) {
        return v5;
    }
    v7 = (void *)a5;
    v8 = (float)(int32_t)(uint32_t)v6->f0xe1_8 * 0.04f;
    if (v8 != 0.0f) {
        a1->f0x11_8 = v4 - 1;
        v9 = (struct s_1424cdb80_36 *)v1->f0x48_64;
        if (((v9 == NULL) | ((v1->f0x154_8 & 1) == 0)) != 0) {
            return (uint64_t)v9;
        }
        v10 = (struct s_143be2d60_0 *)sub_1450bb780(v9->f0x9c_32);
        if (v10 == NULL) {
            return (uint64_t)v10;
        }
        v11 = v6->f0x34_32 - 1;
        if (v11 >= 1) {
            v12 = *(uint64_u *)&g_146df5b88;
            v13 = a1->f0x10_8;
            v14 = (uint64_t)(uint16_t)v11 * 112;
            v15 = (uint16_t)v11;
            for (;;) {
                v12 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                *(uint64_u *)&g_146df5b88 = v12;
                if (!(0.81f > (float)(int32_t)((uint32_t)v12 & 0x7fff) * 3.051851e-5f) || v13 == 0) goto continue_b20;
                if ((*(uint8_t *)(*(uint64_u *)(v1->f0x1a8_64 + 32) + v14 + 1) & 8) == 0) goto continue_b20;
                if ((uint8_t)sub_144e3f970(v1->f0x170_64, (uint16_t)v15) == 0) {
                    v16 = (void *)a5;
                    v17 = *(v256_u *)v16;
                    *(v256_u *)&local_958[32] = *(v256_u *)(v16 + 32);
                    *(v256_u *)local_958 = v17;
                    *(uint64_u *)&local_958[96] = a4->f0x20_64;
                    v18 = *(v256_u *)a4;
                    *(ptr_u *)local_ed8 = local_958;
                    *(ptr_u *)&local_ed8[8] = (void *)sub_1424cebc0;
                    *(ptr_u *)&local_ed8[16] = (void *)sub_1424ceb90;
                    *(ptr_u *)&local_ed8[24] = (void *)sub_140004380;
                    *(v256_u *)&local_958[64] = v18;
                    v19 = sub_144fb1a90(v1, (uint16_t)v15);
                    sub_143be2d60(v10, (uint32_t)v19, 0.0, 0.0, 0, 2, local_ed8);
                    v20 = a1->f0x10_8 - 1;
                    a1->f0x10_8 = v20;
                    v12 = *(uint64_u *)&g_146df5b88;
                    v13 = v20;
                }
            continue_b20:
                if (v15 > 1) {
                    v14 = v14 - 112;
                    v15 = v15 - 1;
                } else {
                    break;
                }
            }
        }
        v21 = v1->f0x10_32;
        v22 = a1->f0x0_32;
        if (v22 != 0) {
            v23 = (void *)a1->f0x8_64;
            v24 = (uint8_t)v21 & 0x7f;
            v25 = v21 >> 7;
            for (;;) {
                v26 = v25 & (v22 - 1);
                v27 = v23 + (uint64_t)v26 * 80;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v29 != 0) {
                    v30 = (uint16_t)v29;
                    do {
                        v31 = ctz32(v30);
                        v32 = *(uint32_u *)(v27 + ((uint64_t)v31 << 2) + 16);
                        if (v32 == 0 || v32 != v21) goto continue_1424ce41b;
                        if ((v31 | (v26 << 4)) == -1) goto break_b22;
                        v33 = (struct s_1424cdb80_33 *)v1->f0x170_64;
                        if (v33 == NULL) goto L_b39;
                        v34 = (struct s_1424cdb80_40 *)v33->f0x450_64;
                        if (v34 == NULL) goto L_b39;
                        do {
                            v35 = *(uint64_u *)&g_146df5b88;
                            v36 = (struct s_1424cdb80_41 *)v34->f0x100_64;
                            v37 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
                            *(uint64_u *)&g_146df5b88 = v37;
                            if (!(0.81f > (float)(int32_t)((uint32_t)v37 & 0x7fff) * 3.051851e-5f)) goto continue_b57;
                            if (a1->f0x10_8 == 0) goto continue_b57;
                            sub_144e43930(v1, local_958);
                            v38 = *(uint128_t *)((void *)v1 + 128);
                            v39 = *(uint128_t *)((void *)v1 + 80);
                            v40 = *(uint128_t *)((void *)v1 + 96);
                            v41 = *(uint128_t *)((void *)v1 + 112);
                            v42 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_958 << 4)) + 8) + 32);
                            v43 = v42->f0x44_32;
                            v44 = v42->f0x48_32;
                            v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v46 = v42->f0x40_32;
                            v47 = v_shuffle32x4(v39, v41, 0, 4, 1, 5);
                            v48 = v_shuffle32x4(v40, 0, 0, 4, 1, 5);
                            v49 = v_shuffle32x4(v_shuffle32x4(v39, v41, 2, 6, 3, 7), v_shuffle32x4(v40, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v50 = v_shuffle32x4(v47, v48, 0, 4, 1, 5);
                            v51 = v_fmuladd32x4(v41, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v38))));
                            v52 = v_shuffle32x4(v47, v48, 2, 6, 3, 7);
                            v53 = v36->f0x98_32;
                            v54 = (uint32_t)v51;
                            v55 = v36->f0x94_32;
                            v56 = v_fmuladd32x4(v_fneg32x4(v49), v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v52, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v50))));
                            v57 = *(uint128_t *)((void *)v36 + 160);
                            v58 = v_fsub32x4(*(uint128_t *)((void *)v42 + 48), v56);
                            v59 = v_fsub32x4(*(uint128_t *)((void *)v42 + 32), v56);
                            v60 = v36->f0x90_32;
                            v61 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v58, v59), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v59, v58), v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v50))), v57, 0, 1, 2, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                            v62 = v_fmul32x4(v57, v57);
                            v63 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)), v_shuffle32x4(v62, v62, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v65 = (struct s_1424cdb80_47 *)a5;
                                v66 = (uint128_t)as_u32(0.04f * (float)(int32_t)(uint32_t)*(uint8_t *)(v36->f0x1a8_64 + 225));
                                v65->f0x0_64 = v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), (uint128_t)v65->f0x0_64);
                                sub_1424cd890(*(uint64_u *)*(uint64_u *)&g_1492defb8, v36, a4, v65);
                                a1->f0x10_8 = a1->f0x10_8 - 1;
                            }
                        continue_b57:
                            v34 = (struct s_1424cdb80_40 *)v34->f0x438_64;
                        } while (v34 != NULL);
                        goto L_b39;
                    continue_1424ce41b:
                        v67 = (v30 - 1) & v30;
                        v30 = v67;
                    } while (v30 != 0);
                }
                if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                v25 = v26 + 1;
            }
        }
    break_b22:
        *(uint32_u *)local_e78 = v21;
        sub_145b5a800(a1, local_958, local_e78);
        if (*(uint8_t *)&local_958[16] == 1) {
            v68 = *(uint32_u *)&local_958[12];
            *(uint32_u *)((uint64_t)(v68 >> 4) * 80 + *(uint64_u *)local_958 + ((uint64_t)(v68 & 0xf) << 2) + 16) = v21;
        }
    } else {
        a1->f0x11_8 = 0;
        v69 = (void *)sub_144e3bfa0(a3);
        v70 = (struct s_1424cdb80_35 *)sub_144e8f430(v69, *(uint32_u *)&g_14a94b9d4);
        if (v70 == NULL) {
            v71 = a1->f0x38_32;
            if (v71 - 3 < 2) {
                v72 = v71;
            } else {
                *(uint32_u *)&local_4b8[368] = 0;
                *(uint128_u *)&local_4b8[376] = 0;
                *(ptr_u *)&local_4b8[392] = local_328;
                *(uint32_u *)&local_4b8[384] = 6;
                *(uint64_u *)&local_328[48] = 128;
                *(uint32_u *)&local_328[568] = 0;
                sub_14010a590(local_e78);
                if (*(uint8_t *)(*(uint64_u *)local_e78 + 30) != 3) {
                    memcpy(local_958, local_e78, 1312);
                } else {
                    v73 = *(uint32_u *)&local_e78[36];
                    *(v256_u *)local_958 = *(v256_u *)local_e78;
                    *(uint64_u *)&local_958[32] = 256;
                    if (v73 != 0) {
                        if (v73 >= 257) {
                            *(uint32_u *)&local_958[32] = v73;
                        }
                        memcpy(&local_958[40], &local_e78[40], (uint64_t)v73 << 2);
                        *(uint32_u *)&local_958[36] = v73;
                    }
                    v74 = *(v256_u *)&local_e78[1096];
                    v75 = *(v256_u *)&local_e78[1128];
                    v76 = *(v256_u *)&local_e78[1064];
                    *(v256_u *)&local_958[1141] = *(v256_u *)&local_e78[1141];
                    *(v256_u *)&local_958[1128] = v75;
                    *(v256_u *)&local_958[1096] = v74;
                    v77 = *(v256_u *)&local_e78[1184];
                    v78 = *(v256_u *)&local_e78[1216];
                    *(v256_u *)&local_958[1064] = v76;
                    *(v256_u *)local_4b8 = v77;
                    *(v256_u *)&local_4b8[32] = v78;
                    v79 = *(v256_u *)&local_e78[1280];
                    *(v256_u *)&local_4b8[64] = *(v256_u *)&local_e78[1248];
                    *(v256_u *)&local_4b8[96] = v79;
                }
                *(ptr_u *)local_958 = local_4b8;
                *(ptr_u *)&local_4b8[376] = (void *)a1 + 24;
                if (a1->f0x38_32 == 3) {
                    sub_144e71130(a1->f0x30_32);
                    a1->f0x36_16 = 0;
                    a1->f0x38_32 = 0;
                    v80 = (struct s_1424cdb80_48 *)a1->f0x18_64;
                    if (v80 == NULL) goto L_b66;
                    memset(v80, 0, (uint32_t)a1->f0x34_16 << 6);
                    if (a1->f0x34_16 != 0) {
                        v81 = 0;
                        v82 = 42;
                        do {
                            v81 = v81 + 1;
                            v83 = a1->f0x18_64 + v82;
                            *(uint64_u *)(v83 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v83 = 0;
                            *(uint16_u *)(v83 - 2) = 0xffff;
                            v82 = v82 + 64;
                        } while (v81 < a1->f0x34_16);
                    }
                }
                v84 = a1->f0x18_64;
                if (v84 == 0) {
                L_b66:
                    sub_144ec6720();
                    v85 = a1->f0x34_16;
                    v86 = (uint32_t)v85 << 6;
                    v87 = (struct s_1424cdb80_48 *)sub_144f97130(v86);
                    if (v85 != 0 && v87 != NULL) {
                        v88 = v87;
                        do {
                            *(v256_u *)((void *)v88 + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v88 = v256(0, 0, 0, 0);
                            v88->f0x20_64 = 0xffffffff00000000;
                            v88->f0x28_16 = 0xffff;
                            v88 = (void *)v88 + 64;
                        } while ((uint64_t)v88 != (uint64_t)v87 + v86);
                    }
                    a1->f0x18_64 = (uint64_t)v87;
                    sub_144ec6670();
                    a1->f0x3c_8 = 1;
                    v84 = a1->f0x18_64;
                }
                sub_144f65500(*(uint64_u *)local_958, v84, a1->f0x34_16, 0);
                *(ptr_u *)(*(uint64_u *)local_958 + 16) = (void *)a1 + 24;
                v89 = (void *)a3 + 64;
                v90 = *(v256_u *)v89;
                v91 = (void *)a3 + 80;
                *(v256_u *)&local_e78[16] = *(v256_u *)v91;
                *(v256_u *)local_e78 = v90;
                v92 = (void *)a3 + 112;
                v93 = *(uint128_t *)v92;
                v94 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v93, v93, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_e78[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v94, v94, 1, 3), v93);
                sub_145383290(v1, local_e78, &local_e88, &local_e98, 0);
                v95 = v_fadd32x4(u128(0x3e4ccccd, 0x0), local_e88);
                v96 = v_fadd32x4(u128(0x3e4ccccd, 0x0), local_e98);
                v97 = *(v256_u *)v89;
                *(v256_u *)&local_e78[16] = *(v256_u *)v91;
                *(v256_u *)local_e78 = v97;
                v98 = *(uint128_t *)v92;
                v99 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v98, v98, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_e78[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v99, v99, 1, 3), v98);
                v100 = (void *)sub_144febb80(local_958);
                local_eb8 = v96;
                local_ea8 = v95;
                sub_14010a690(v100, local_e78, &local_ea8, &local_eb8);
                *(uint64_u *)&local_958[1136] = 8192;
                *(uint64_u *)&local_958[1152] = 0x80a00;
                sub_144f64030(local_958, a2, 0);
                sub_1400d0320(local_958, a3, 0);
                v101 = *(ptr_u *)local_958;
                v101->f0x1f_8 = (v101->f0x1f_8 & 0xe7) | 8;
                *(uint32_u *)&local_328[568] = 384;
                v101->f0x1f_8 = (v101->f0x1f_8 & 0xf8) | 6;
                v101->f0x8_64 = sub_1452b3730(384);
                *(uint64_u *)&local_e78[8] = 0;
                sub_1424cea70(a1, &local_e78[8]);
                *(ptr_u *)local_e78 = a1;
                sub_1451ae490(local_958, local_e78);
                sub_1400d0610(local_958, 0);
                *(uint64_u *)&local_328[48] = 128;
                *(uint32_u *)&local_4b8[388] = 0;
                v102 = *(uint64_u *)&local_4b8[392];
                if ((uint64_t)local_328 != v102 && v102 != 0) {
                    sub_144d9c130(v102);
                }
                *(uint32_u *)&local_4b8[384] = 6;
                *(uint64_u *)&local_4b8[392] = 0;
                sub_144f67c80(local_958);
                v72 = a1->f0x38_32;
            }
            if (v72 != 4) goto L_b39;
            v103 = (void *)a5;
            *(ptr_u *)local_958 = a1;
            *(v256_u *)&local_958[8] = *(v256_u *)a4;
            *(uint64_u *)&local_958[40] = a4->f0x20_64;
            v104 = *(v256_u *)v103;
            v105 = *(v256_u *)(v103 + 32);
            *(ptr_u *)local_e78 = local_958;
            *(ptr_u *)&local_e78[8] = (void *)sub_1424cea80;
            *(ptr_u *)&local_e78[16] = (void *)sub_1424ceb90;
            *(v256_u *)&local_958[48] = v104;
            *(v256_u *)&local_958[80] = v105;
            v106 = (uint64_t)sub_140004380;
            v107 = (uint64_t)local_e78;
        } else {
            if (v70->f0x18_8 != 1) {
                return (uint64_t)v70;
            }
            *(ptr_u *)local_958 = v1;
            *(ptr_u *)&local_958[8] = a3;
            *(ptr_u *)&local_958[16] = v70;
            *(v256_u *)&local_958[24] = *(v256_u *)a4;
            *(uint64_u *)&local_958[56] = a4->f0x20_64;
            v108 = *(v256_u *)v7;
            v109 = *(v256_u *)(v7 + 32);
            *(ptr_u *)local_e78 = local_958;
            *(ptr_u *)&local_e78[8] = (void *)sub_1424ce7b0;
            *(ptr_u *)&local_e78[16] = (void *)sub_1424cd4b0;
            *(v256_u *)&local_958[64] = v108;
            *(v256_u *)&local_958[96] = v109;
            v106 = (uint64_t)sub_140004380;
            v107 = (uint64_t)local_e78;
        }
        *(uint64_u *)(v107 + 24) = v106;
        sub_1402e5b80(6, v107);
    }
L_b39:
    v110 = *(uint32_u *)&g_14abbef40;
    v111 = *(uint32_u *)&g_14ab5d014;
    *(uint32_u *)&g_14763aae4 = v110;
    *(uint32_u *)&g_14763aae8 = v111;
    return v110;
}

uint64_t sub_1424ce7b0(struct s_1424ce7b0_0 *a1)
{
    struct s_145383290_0 *v1;
    void *v2, *v10, *v14, *v19, *v20;
    v256_t v3;
    uint128_t v4, v5, v8, v9, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    struct s_1424ce7b0_32 *v6;
    uint32_t v7, v15, v17, v18;
    uint64_t v11, v12, v21, v33;
    struct s_1424cc2d0_1 *v13;
    struct s_1424ce7b0_33 *v16;
    bool v32;
    uint8_t v34, v35;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = (struct s_145383290_0 *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = *(v256_u *)(v2 + 64);
    *(v256_u *)&local_c8[16] = *(v256_u *)(v2 + 80);
    *(v256_u *)local_c8 = v3;
    v4 = *(uint128_t *)(v2 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    sub_145383290(v1, local_c8, &local_d8, &local_e8, 0);
    v6 = (struct s_1424ce7b0_32 *)a1->f0x10_64;
    v7 = v6->f0xc_32;
    if (v7 == 0) {
        return v7;
    }
    v8 = local_e8;
    v9 = local_d8;
    v10 = (void *)v6->f0x10_64;
    v11 = (uint64_t)v7 << 3;
    local_100 = (uint64_t)a1 + 64;
    local_108 = (uint64_t)a1 + 24;
    v12 = 0;
    v13 = (struct s_1424cc2d0_1 *)v11;
    do {
        v14 = v10 + v12;
        if (*(uint8_t *)(v14 + 20) != 0) goto continue_b4;
        v15 = *(uint32_u *)(v14 + 16);
        v13 = (struct s_1424cc2d0_1 *)((uint64_t)v15 & 0x1ffff);
        if ((uint64_t)v13 == 0x1ffff) goto continue_b4;
        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
        if (v16 == NULL) goto continue_b4;
        v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v13 << 2));
        if (((v17 >> 17) & 0x3ff) != v15 >> 22 || (v18 = v16->f0x30_32, (v17 & v18) != v18)) goto continue_b4;
        v19 = (void *)v16->f0x0_64;
        if (v19 == NULL) goto continue_b4;
        v13 = (struct s_1424cc2d0_1 *)(uint64_t)((uint32_t)(uint64_t)v13 * v16->f0x8_32);
        v20 = v19 + (uint64_t)v13;
        if ((*(uint8_t *)(v20 + 176) & 0x10) == 0) goto continue_b4;
        v13 = (struct s_1424cc2d0_1 *)sub_144e258f0(v20);
        if (v13 == NULL) goto continue_b4;
        local_f8 = *(uint128_t *)(v20 + 112);
        sub_144dc3790(&local_f8, local_c8);
        v21 = a1->f0x8_64;
        v22 = *(uint128_t *)(v21 + 64);
        v23 = *(uint128_t *)(v21 + 112);
        v24 = *(uint128_t *)(v21 + 80);
        v25 = *(uint128_t *)(v21 + 96);
        v26 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v27, v27, 1, 3)), 0x4200000042000000, v_fneg32x4(v23)), *(uint128_u *)local_c8);
        v29 = v_shuffle32x4(v22, v25, 0, 4, 1, 5);
        v30 = (uint32_t)v28;
        v31 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v22, v25, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v29, v26, 2, 6, 3, 7), v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v29, v26, 0, 4, 1, 5))));
        v32 = !(as_f32((uint32_t)v31) >= as_f32((uint32_t)v9));
        v33 = (v21 & 0xffffffffffffff00) | (uint8_t)v32;
        if (!(as_f32((uint32_t)v8) >= as_f32((uint32_t)v31)) || v32) {
            v13 = (struct s_1424cc2d0_1 *)v33;
            goto continue_b4;
        }
        v34 = (uint8_t)(v_fcmp_ole32x4(v31, v8) >> 32);
        if ((v34 & 1) == 0) {
            v13 = (struct s_1424cc2d0_1 *)(uint64_t)v34;
            goto continue_b4;
        }
        v35 = (uint8_t)(v_fcmp_ole32x4(v9, v31) >> 32);
        if ((v35 & 1) == 0) {
            v13 = (struct s_1424cc2d0_1 *)(uint64_t)v35;
        } else {
            v13 = (struct s_1424cc2d0_1 *)sub_1424cd890(*(uint64_u *)*(uint64_u *)&g_1492defb8, v13, local_108, local_100);
        }
    continue_b4:
        v12 = v12 + 24;
    } while (v11 + ((uint64_t)v7 << 4) != v12);
    return (uint64_t)v13;
}

void *sub_1424cea70(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1424cda80;
    return a1;
}
