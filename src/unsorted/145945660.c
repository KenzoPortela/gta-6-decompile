#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145945660.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140005030.h"
#include "unsorted/1401f2540.h"
#include "unsorted/140358c00.h"
#include "unsorted/141a3ae60.h"
#include "unsorted/141a3bff0.h"
#include "unsorted/141aa8ed0.h"
#include "unsorted/1440d8ae0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/14522cfc0.h"

uint64_t sub_145945660(void *a1, struct s_145945660_1 *a2, struct s_145945660_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint8_t a14)
{
    uint32_t v1, v34;
    uint8_t v2, v22, v32;
    struct s_145945660_32 *v3;
    struct s_145945660_33 *v4;
    uint128_t v5, v7, v9, v10, v11, v12, v13, v14, v17, v18, v20, v23, v24, v25, v26, v27, v28;
    struct s_145945660_34 *v6;
    float v8, v15, v16, v19, v21, v29, v31, v33, v37;
    bool v30;
    void *v35;
    uint64_t v36;
    uint8_t local_149;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2));
    v2 = ~(uint8_t)v1;
    if ((v2 & 7) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_145945660_32 *)a7;
    v4 = (struct s_145945660_33 *)a6;
    if (a14 != 0) {
        if (as_f32(a8) + 0.4f > f32_max_x86(v4->f0x8_f32, v3->f0x8_f32)) {
            return (uint64_t)v4;
        }
    }
    v5 = *(uint128_t *)a3;
    v6 = (struct s_145945660_34 *)a5;
    v7 = *(uint128_t *)v3;
    v8 = a3->f0x8_f32;
    v9 = v3->f0x8_64;
    v10 = v_shuffle64x2(v9, v9, 0, 0);
    v11 = v_fsub32x4(*(uint128_t *)v4, v5);
    v12 = v_fmul32x4(v11, v11);
    v13 = *(uint32_u *)&g_149aa337c;
    v14 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)v6);
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    v17 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
    v18 = ((float (*)(FD_ANYARGS))sub_141a3bd50)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32), v14, v17,   &v4);
    v19 = *(float_u *)&g_149aa33c8;
    if (as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)) > v19 + as_f32((uint32_t)v18)) {
        return (uint64_t)v4;
    }
    v20 = v_fsub32x4(v7, v5);
    v21 = as_f32(a9);
    v22 = a10;
    local_149 = 0;
    local_c8 = v14;
    v23 = v_fmul32x4(v20, v20);
    v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = rsqrtps(v25);
    v27 = v_shuffle64x2(v20, v20, 1, 2);
    v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
    local_d8 = *(uint128_t *)a4;
    v4 = (struct s_145945660_33 *)sub_145945a70(v28, v27, &local_d8, &local_c8, v19, v21 - v8, v22, &local_149);
    if ((uint8_t)(uint64_t)v4 == 0) {
        return (uint64_t)v4;
    }
    v29 = as_f32((uint32_t)sub_141a3bd50(v28, v14, v17));
    v30 = as_f32((uint32_t)v27) > v29;
    if (v30) {
        if (*(uint8_t *)&g_149aa3404 != 0) {
            v31 = v8 + v29;
        } else {
            v31 = as_f32((uint32_t)(v7 >> 64));
        }
        *(uint64_u *)local_e8 = v7;
        *(float_u *)&local_e8[8] = v31;
        *(uint32_u *)&local_e8[12] = (uint32_t)(v10 >> 32);
        local_f8 = *(uint128_t *)v3;
        local_108 = *(uint128_t *)a3;
        v4 = (struct s_145945660_33 *)sub_145945c80(a1, &local_108, &local_f8, local_e8);
        if ((uint8_t)(uint64_t)v4 == 0) {
            return (uint64_t)v4;
        }
    } else {
        *(uint64_u *)local_118 = v7;
        *(uint64_u *)&local_118[8] = (uint64_t)(v7 >> 64);
        v4 = (struct s_145945660_33 *)sub_145945bc0(a1, v8, local_118);
        if ((uint8_t)(uint64_t)v4 == 0) {
            return (uint64_t)v4;
        }
        v31 = as_f32((uint32_t)(v7 >> 64));
    }
    v32 = local_149;
    if (v32 == 1) {
        if (-9.0f > *(float_u *)&g_14a02cff8 * 57.295776f) {
            return (uint64_t)v4;
        }
    }
    v33 = v3->f0x8_f32;
    v34 = v3->f0xc_32;
    v35 = (void *)a11;
    v36 = v3->f0x0_64;
    v37 = as_f32((uint32_t)sub_141a3bd50(v28, v6->f0x0_32, v6->f0x4_32));
    if (as_f32((uint32_t)v27) > v37 && *(uint8_t *)&g_149aa3404 == 1) {
        v33 = v37 + a3->f0x8_f32;
    }
    *(uint8_t *)v35 = v30;
    *(uint64_u *)local_128 = v36;
    *(float_u *)&local_128[8] = v33;
    *(uint32_u *)&local_128[12] = v34;
    local_138 = *(uint128_t *)v3;
    local_148 = *(uint128_t *)a3;
    v4 = (struct s_145945660_33 *)sub_145945b30(a1, &local_148, &local_138, local_128, (uint32_t)v27, v37);
    *(uint8_t *)a12 = (uint8_t)(uint64_t)v4;
    *(uint8_t *)a13 = v32;
    a2->f0x0_64 = v7;
    a2->f0x8_f32 = v31;
    a2->f0xc_32 = (uint32_t)(v10 >> 32);
    return (uint64_t)v4;
}

int32_t sub_145945a70(uint128_t a1, float a2, struct s_145945a70_2 *a3, struct s_145945a70_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    uint64_t rsi;
    void *v1;
    uint8_t v2;
    float v3, v4;
    uint32_t v5;

    v1 = (void *)a8;
    v2 = a7;
    v3 = as_f32(a5);
    v4 = as_f32(a6);
    if (!(as_f32((uint32_t)sub_141a3bd50(a1, a3->f0x0_32, a3->f0x4_32)) > a2)) {
        v5 = (rsi & 0xffffffffffffff00) | 1;
        if (v4 >= a2) {
            return v5;
        }
        if (as_f32((uint32_t)sub_1440de190(v3 + as_f32((uint32_t)sub_141a3bd50(a1, a4->f0x0_32, a4->f0x4_32)), v4, v2)) >= a2) {
            *(uint8_t *)v1 = 1;
            return v5;
        }
    }
    return 0;
}

uint64_t sub_145945b30(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_141aa8ed0(*(uint32_u *)(*(uint64_u *)a1 + 156)) == 0) {
        if (!(as_f32(a6) + *(float_u *)&g_149aa33d8 > as_f32(a5))) {
            local_38 = *(uint128_t *)a4;
            local_48 = *(uint128_t *)a3;
            local_58 = *(uint128_t *)a2;
            v1 = sub_1440ddcf0(a1, &local_58, &local_48, &local_38);
            return v1;
        }
    }
    return 0;
}

int32_t sub_145945bc0(void *a1, float a2, void *a3)
{
    struct s_14522cfc0_0 *v1;
    uint128_t v2, v3, v5;
    uint64_t v4;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[12];

    v1 = *(ptr_u *)a1;
    local_88 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_88, local_48);
    v2 = (uint128_t)as_u32(*(float_u *)&local_48[8] - a2);
    v3 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), u128(0x3f800000, 0x0), *(uint128_u *)a3);
    local_58 = v3;
    if ((uint8_t)sub_141a3bff0(v1, local_48, &local_58, local_98) == 0) {
        v4 = 0;
    } else {
        v5 = v_fadd32x4(*(uint128_t *)a3, u128(0x3e800000, 0x0));
        local_78 = v3;
        local_68 = v5;
        v4 = sub_141a3bff0(*(uint64_u *)a1, &local_78, &local_68, local_98);
    }
    return v4;
}

int32_t sub_145945c80(void *a1, struct s_145945c80_1 *a2, struct s_145945c80_2 *a3, struct s_145945c80_3 *a4)
{
    struct s_14522cfc0_0 *v1;
    float v2, v4, v12, v15;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v13, v14, v16;
    uint64_t v17;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[12];

    v1 = *(ptr_u *)a1;
    local_118 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_118, local_98);
    v2 = *(float_u *)&local_98[8] - a2->f0x8_f32;
    v3 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v4 = v2 + a4->f0x8_f32;
    v5 = v_fmul32x4(v3, v3);
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
    v10 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v_fmuladd32x4(v9, u128(0xbe800000be800000, 0xbe800000be800000), *(uint128_u *)a4), 4, 5, 2, 3);
    local_a8 = v10;
    if ((uint8_t)sub_141a3bff0(v1, local_98, &local_a8, local_128) != 0) {
        v11 = (uint128_t)as_u32(v4 + -0.5f);
        local_c8 = v_fadd32x4(*(uint128_t *)a2, u128(0x3f000000, 0x0));
        local_b8 = v_shuffle32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v9, u128(0xbf000000bf000000, 0xbf000000bf000000), v10), 4, 5, 2, 3);
        if ((uint8_t)sub_141a3bff0(*(uint64_u *)a1, &local_c8, &local_b8, local_128) != 0) {
            v12 = a3->f0x8_f32 + 0.2f;
            local_e8 = v10;
            v13 = (uint128_t)as_u32(f32_max_x86(v12, v4));
            v14 = v_shuffle32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v10, 4, 5, 2, 3);
            local_d8 = v14;
            if ((uint8_t)sub_141a3bff0(*(uint64_u *)a1, &local_e8, &local_d8, local_128) != 0) {
                v15 = v2 + a3->f0x8_f32;
                v16 = v_fmuladd32x4(v9, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), *(uint128_u *)a3);
                local_108 = v14;
                local_f8 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v16, 4, 5, 2, 3);
                v17 = sub_141a3bff0(*(uint64_u *)a1, &local_108, &local_f8, local_128);
                return v17;
            }
        }
    }
    return 0;
}
