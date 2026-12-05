#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440e47b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14038d8d0.h"
#include "unsorted/1404732d0.h"
#include "unsorted/14154bd30.h"
#include "unsorted/142fdb200.h"
#include "unsorted/143c5a1e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144ed9fc0.h"
#include "unsorted/144f59270.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450a71f0.h"
#include "unsorted/1450a7200.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1453159b0.h"
#include "unsorted/14540ca30.h"
#include "unsorted/145908ca0.h"
#include "unsorted/145919030.h"

float sub_1440e47b0(struct s_14038d8d0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint128_t v1;
    bool v2;
    float v3, v4, v5;

    v1 = sub_145919030(a1, a2);
    v2 = a4 == 1;
    v3 = *(float_u *)(v2 ? (uint64_t)&g_149aa3564 : (uint64_t)&g_149aa3568);
    v4 = f32_fma(as_f32((uint32_t)v1), *(float_u *)(v2 ? (uint64_t)&g_149aa3570 : (uint64_t)&g_149aa3574) - v3, v3);
    if (a3 != 0) {
        v5 = 1.0f;
    } else {
        v5 = 1.2f;
    }
    return as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x40a00000, as_u32(f32_min_x86(5.0f, v4)), 0, 32))) * v5;
}

uint64_t sub_1440e4840(uint128_t a1)
{
    uint32_t v1;

    v1 = v_fcmp_uge32x4(a1, 0xbd4ccccd) & v_fcmp_uge32x4(0x42480000, a1);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1440e4870(struct s_1440e4870_0 *a1)
{
    uint8_t v1;
    uint8_t local_18[12];

    if (a1 == NULL || !(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1)) {
        v1 = 0;
    } else {
        sub_144e40a00(sub_1450bb780(a1->f0x9c_32), local_18);
        v1 = !(0.0f >= *(float_u *)&local_18[8]);
    }
    return v1;
}

uint128_t sub_1440e48c0(void *a1, struct s_1440e48c0_1 *a2, struct s_1440e48c0_2 *a3, uint128_t a4)
{
    float v1, v2, v3;
    uint128_t v4, v5, v6;

    v1 = a2->f0x8_f32;
    v2 = a3->f0x8_f32;
    v3 = v1 - v2;
    v4 = *(uint128_t *)a3;
    v5 = (uint32_t)-(int32_t)(0.0f < v3) & as_u32((as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v1, as_f32((uint32_t)a4))))) - v2) / v3);
    v6 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a2, v4), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
    *(uint128_t *)a1 = v6;
    return v6;
}

uint128_t sub_1440e4910(void *a1, void *a2, void *a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1;
    bool v2;
    uint32_t v3;
    uint128_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (uint32_t)(a5 - 1 > 1) << 2;
    v2 = (a4 & 1) == 0;
    v3 = *(uint32_u *)(g_149aa3130 + (v2 ? v1 + 1024 : 1020));
    v4 = *(uint32_u *)(g_149aa3130 + (v2 ? v1 + 1036 : 1032));
    local_48 = *(uint128_t *)a3;
    sub_14590fc40(&local_38, &local_48, v3);
    v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), local_38, *(uint128_u *)a2);
    *(uint128_t *)a1 = v5;
    return v5;
}

uint128_t sub_1440e49b0(void *a1, struct s_1440e49b0_1 *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    float v2, v3;
    uint128_t v4;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = *(uint32_u *)(g_149aa3548 + ((uint64_t)(a4 - 1 > 1) << 2));
    local_28 = *(uint128_t *)a3;
    sub_14590fc40(local_38, &local_28, v1);
    v2 = *(float_u *)&local_38[8];
    if (1e-6f > as_f32(as_u32(v2) & 0x7fffffff)) {
        v3 = 0.0f;
    } else {
        v3 = (as_f32(a5) - (*(float_u *)&g_149aa3544 + a2->f0x8_f32)) / v2;
    }
    v4 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
    *(uint128_t *)a1 = v_fmuladd32x4(v4, *(uint128_t *)local_38, *(uint128_u *)a2);
    return v4;
}

int8_t sub_1440e4a60(struct s_1440e4a60_0 *a1, struct s_1440e4a60_1 *a2)
{
    uint8_t v1;
    float v2, v3;
    uint128_t v4;

    v1 = a2->f0x10_8;
    if ((v1 & 1) != 0) {
        v2 = a2->f0x14_f32;
        if (!(v2 >= as_f32((uint32_t)sub_1440e47b0(a1->f0x20_64, a1->f0x9c_32, (v1 & 2) >> 1, 1)))) {
            v3 = a2->f0x18_f32;
            v4 = sub_1440e4ad0(a1->f0x20_64, a1->f0x9c_32);
            return !(v3 >= as_f32((uint32_t)v4));
        }
    }
    return 0;
}

float sub_1440e4ad0(struct s_14038d8d0_0 *a1, uint32_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_145919030(a1, a2);
    v2 = *(float_u *)&g_149aa356c;
    return f32_fma(*(float_u *)&g_149aa3578 - v2, as_f32((uint32_t)v1), v2);
}

int8_t sub_1440e4b00(struct s_14038d8d0_0 *a1, uint32_t a2, uint8_t a3, float a4)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3;

    v1 = sub_144e2c670(0x47739a08);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else if ((a3 & 1) == 0) {
        v2 = 1;
    } else {
        v3 = sub_1440e47b0(a1, a2, (a3 & 2) >> 1, 1);
        v2 = as_f32((uint32_t)v3) > a4;
    }
    return v2;
}

int32_t sub_1440e4b60(struct s_1440e4b60_0 *a1, struct s_1440e4b60_1 *a2)
{
    uint128_t v1, v4, v5;
    float v2;
    void *v3;
    uint64_t v6;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    if ((uint8_t)sub_14590f6e0(a1->f0x9c_32) == 0) {
        return 0;
    }
    local_48 = *(uint128_t *)a2;
    ((void (*)(FD_ANYARGS))sub_14590fb20)(&local_48,   &v1);
    if (!(-100000000.0f >= as_f32((uint32_t)v1))) {
        v2 = a2->f0x8_f32 - as_f32((uint32_t)v1);
        if ((uint8_t)sub_1440e4840(v2) != 0) {
            v3 = (void *)a1 + 80;
            v4 = *(uint128_t *)v3;
            local_98 = *(uint128_t *)a2;
            local_88 = v4;
            sub_1440e4cb0(&local_d8, &local_88, &local_98, v2);
            local_a8 = local_d8;
            sub_1440e4d40(local_58, &local_a8, v1);
            if ((uint8_t)sub_1440e4d60(a1, &local_d8, local_58, v1, v2) != 0) {
                v5 = *(uint128_t *)v3;
                local_c8 = *(uint128_t *)((void *)a1 + 112);
                local_b8 = v5;
                sub_1440e51d0(local_78, &local_b8, &local_c8);
                local_68 = local_d8;
                v6 = sub_1440e5260(a1, local_78, &local_68);
                return v6;
            }
        }
    }
    return 0;
}

uint128_t sub_1440e4cb0(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10;
    float v2, v3;

    v1 = *(uint128_t *)a2;
    v2 = f32_fma(a4, 0.05f, -0.1f);
    v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2)));
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = (uint128_t)as_u32(v3 + 1.0f);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = (uint128_t)as_u32(v3 * 0.25f);
    v9 = rsqrtps(v7);
    v10 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v1), *(uint128_u *)a3);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v10);
    return v10;
}

uint128_t sub_1440e4d40(void *a1, void *a2, float a3)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32(a3 + -5.0f);
    v2 = v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a2, 4, 5, 2, 3);
    *(uint128_t *)a1 = v2;
    return v2;
}

int32_t sub_1440e4d60(struct s_1440e4d60_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v11, v14, v17, v21;
    v256_t v2, v3, v4, v5, v6, v7;
    uint128_t v8, v9, v23;
    struct s_1440e4d60_34 *v10;
    struct s_1440e4d60_35 *v12, *v13;
    struct s_1440e4d60_36 *v15;
    uint64_t v16, v18, v20, v26;
    struct s_1450a7200_1 *v19;
    float v22;
    struct s_1440e4d60_37 *v24;
    struct s_1440e4d60_38 *v25;
    uint8_t local_e18[32];
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[8];
    uint8_t local_db8[1248];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(local_de8);
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v1 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, local_dc0, (uint64_t)v1 << 2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v2 = *(v256_u *)&local_db8[1048];
        v3 = *(v256_u *)&local_db8[1080];
        v4 = *(v256_u *)&local_db8[1016];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_db8[1093];
        *(v256_u *)&local_8b0[1088] = v3;
        *(v256_u *)&local_8b0[1056] = v2;
        v5 = *(v256_u *)&local_db8[1136];
        v6 = *(v256_u *)&local_db8[1168];
        *(v256_u *)&local_8b0[1024] = v4;
        *(v256_u *)local_438 = v5;
        *(v256_u *)&local_438[32] = v6;
        v7 = *(v256_u *)&local_db8[1216];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_db8[1200];
        *(v256_u *)&local_438[80] = v7;
    }
    *(ptr_u *)local_de8 = local_db8;
    *(uint128_u *)&local_de8[8] = 0;
    *(uint64_u *)&local_de8[24] = 0x1ffffffff;
    *(ptr_u *)local_8d8 = local_438;
    *(uint32_u *)&local_de8[32] = 0;
    *(uint8_t *)&local_de8[36] = 0;
    *(ptr_u *)&local_438[376] = local_de8;
    *(v256_u *)&local_db8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_db8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[40] = 0xffff;
    sub_144f65500(local_438, local_db8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_de8;
    v8 = *(uint128_t *)a2;
    v9 = *(uint128_t *)a3;
    v10 = (struct s_1440e4d60_34 *)sub_144febb80(local_8d8);
    *(uint128_t *)local_e18 = v8;
    *(uint128_t *)&local_e18[16] = v9;
    local_df8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    sub_1453159b0(v10, local_e18, &local_df8);
    v10->f0x60_8 = 1;
    *(uint64_u *)&local_8b0[1104] = 0x800200;
    *(uint64_u *)&local_8b0[1096] = 0x2004003e84;
    sub_1400d0320(local_8d8, a1, 0);
    v11 = a1->f0x9c_32;
    if ((uint8_t)sub_144ed9fc0(v11) == 0) {
        v12 = (struct s_1440e4d60_35 *)(uint64_t)v11;
    } else {
        v12 = (struct s_1440e4d60_35 *)sub_144f59270(sub_1450f21c0(v11));
        sub_14154c5a0(local_e18);
        v13 = (struct s_1440e4d60_35 *)sub_14154c5b0(v12, *(uint32_u *)local_e18);
        if (v13 != NULL) {
            v14 = v13->f0x4_32;
            if (v14 == 0) {
                v12 = v13;
            } else {
                v15 = *(ptr_u *)&g_14abbf348;
                v16 = 0;
                do {
                    v17 = *(uint32_u *)((void *)v13 + v16 + 8);
                    v18 = v15->f0x28_64 + ((uint32_t)(uint16_t)v17 << 4);
                    if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) {
                        v19 = NULL;
                    } else {
                        v19 = *(ptr_u *)v18;
                    }
                    sub_1450a71f0(local_8d8, v19);
                    v16 = v16 + 4;
                } while ((uint64_t)v14 << 2 != v16);
                v12 = v13;
            }
        }
    }
    v20 = sub_1400d0610(local_8d8, 0);
    v21 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v20 != 0) {
        v22 = as_f32(a5);
        v23 = sub_143c5a340(sub_144d9f7c0(a1->f0x9c_32));
        v24 = *(ptr_u *)local_de8;
        if (!(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v22 < 2.0f) & as_u32(f32_fma(f32_min_x86(25.0f, v22), 0.04347826f, -0.08695652f))), 2.5f - as_f32((uint32_t)v23), as_f32((uint32_t)v23)) > as_f32((uint32_t)a4) - v24->f0x8_f32)) {
            v25 = (struct s_1440e4d60_38 *)sub_14540d1f0(v24->f0x20_32);
            if (v25 != NULL && ((uint32_t)28 >> (v25->f0x30_32 & 0x1f)) & 1) {
                sub_144e40a00(sub_1450bb780(v25->f0x9c_32), local_e18);
                if (*(float_u *)&local_e18[8] > 0.0f) {
                    v21 = 0;
                }
            }
        } else {
            v21 = 0;
        }
    }
    sub_144e510e0(local_de8);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v26 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v26 && v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return v21;
}

float sub_1440e51d0(struct s_1440e51d0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    float v7;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)a3;
    sub_144dc3790(&local_28, a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), *(uint128_u *)a1);
    *(uint128_t *)a1 = v6;
    v7 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)) + -0.2f;
    a1->f0x8_f32 = v7;
    return v7;
}

int8_t sub_1440e5260(struct s_1400d0320_1 *a1, void *a2, void *a3)
{
    uint32_t v1, v11;
    v256_t v2, v3, v4, v5, v6, v7;
    uint128_t v8, v9;
    void *v10, *v12;
    uint64_t v13, v14, v15, v16, v18, v21, v22;
    uint16_t v17;
    struct s_1440e5260_34 *v19, *v20;
    uint128_t local_e18;
    uint8_t local_e08[32];
    uint8_t local_de8[40];
    uint8_t local_dc0[8];
    uint8_t local_db8[1248];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(local_de8);
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v1 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, local_dc0, (uint64_t)v1 << 2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v2 = *(v256_u *)&local_db8[1048];
        v3 = *(v256_u *)&local_db8[1080];
        v4 = *(v256_u *)&local_db8[1016];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_db8[1093];
        *(v256_u *)&local_8b0[1088] = v3;
        *(v256_u *)&local_8b0[1056] = v2;
        v5 = *(v256_u *)&local_db8[1136];
        v6 = *(v256_u *)&local_db8[1168];
        *(v256_u *)&local_8b0[1024] = v4;
        *(v256_u *)local_438 = v5;
        *(v256_u *)&local_438[32] = v6;
        v7 = *(v256_u *)&local_db8[1216];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_db8[1200];
        *(v256_u *)&local_438[80] = v7;
    }
    *(ptr_u *)local_de8 = local_db8;
    *(uint128_u *)&local_de8[8] = 0;
    *(uint64_u *)&local_de8[24] = 0x1ffffffff;
    *(uint32_u *)&local_de8[32] = 0;
    *(uint8_t *)&local_de8[36] = 0;
    *(ptr_u *)local_8d8 = local_438;
    *(v256_u *)&local_db8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_db8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[40] = 0xffff;
    v8 = *(uint128_t *)a2;
    v9 = *(uint128_t *)a3;
    v10 = (void *)sub_144febb80(local_8d8);
    *(uint128_t *)local_e08 = v8;
    *(uint128_t *)&local_e08[16] = v9;
    local_e18 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    sub_1453159b0(v10, local_e08, &local_e18);
    *(uint64_u *)&local_8b0[1104] = 0x800200;
    *(uint64_u *)&local_8b0[1096] = 0x2004003e84;
    sub_144f64030(local_8d8, a1, 0);
    v11 = *(uint32_u *)&local_de8[32];
    *(ptr_u *)&local_438[376] = local_de8;
    if (v11 == 3) {
        sub_144e71130(*(uint32_u *)&local_de8[24]);
        *(uint16_u *)&local_de8[30] = 0;
        *(uint32_u *)&local_de8[32] = 0;
        v12 = *(ptr_u *)local_de8;
        if (v12 == NULL) goto L_b18;
        memset(v12, 0, (uint32_t)*(uint16_u *)&local_de8[28] << 6);
        if (*(uint16_u *)&local_de8[28] != 0) {
            v13 = 0;
            v14 = 42;
            do {
                v13 = v13 + 1;
                v15 = *(uint64_u *)local_de8 + v14;
                *(uint64_u *)(v15 - 10) = 0xffffffff00000000;
                *(uint8_t *)v15 = 0;
                *(uint16_u *)(v15 - 2) = 0xffff;
                v14 = v14 + 64;
            } while (v13 < *(uint16_u *)&local_de8[28]);
        }
    }
    v16 = *(uint64_u *)local_de8;
    if (v16 == 0) {
    L_b18:
        sub_144ec6720();
        v17 = *(uint16_u *)&local_de8[28];
        v18 = (uint32_t)v17 << 6;
        v19 = (struct s_1440e5260_34 *)sub_144f97130(v18);
        if (v17 != 0 && v19 != NULL) {
            v20 = v19;
            do {
                *(v256_u *)((void *)v20 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v20 = v256(0, 0, 0, 0);
                v20->f0x20_64 = 0xffffffff00000000;
                v20->f0x28_16 = 0xffff;
                v20 = (void *)v20 + 64;
            } while ((uint64_t)v20 != (uint64_t)v19 + v18);
        }
        *(ptr_u *)local_de8 = v19;
        sub_144ec6670();
        *(uint8_t *)&local_de8[36] = 1;
        v16 = *(uint64_u *)local_de8;
    }
    sub_144f65500(*(uint64_u *)local_8d8, v16, *(uint16_u *)&local_de8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_de8;
    v21 = sub_1400d0610(local_8d8, 0);
    sub_144e510e0(local_de8);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v22 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v22 && v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return (uint8_t)v21 ^ 1;
}
