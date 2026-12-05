#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143826fa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/14006d010.h"
#include "unsorted/140104a00.h"
#include "unsorted/140133970.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1404732d0.h"
#include "unsorted/140a57af0.h"
#include "unsorted/140f3de40.h"
#include "unsorted/143827820.h"
#include "unsorted/1438e5d50.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/145047db0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/14524fbf0.h"
#include "unsorted/145334cd0.h"
#include "unsorted/145334d00.h"
#include "unsorted/145334d30.h"

uint64_t sub_143826fa0(struct class_1465121d0 *a1, float a2, float a3)
{
    uint32_t v1, v4, v8, v10, v16, v18, v19, v20, v24;
    struct s_144ec2da0_0 *v2;
    struct s_143826fa0_32 *v3;
    int32_t v5, v6;
    uint128_t v7, v15, v17;
    uint8_t v9, v25;
    struct s_143826fa0_33 *v11;
    struct s_143826fa0_35 *v12;
    struct s_1438272e0_0 *v13;
    uint64_t v14, v23;
    struct s_143826fa0_36 *v21;
    struct s_143826fa0_37 *v22;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint8_t local_f8[80];

    v1 = a1->f0x9c_32;
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v3 = (struct s_143826fa0_32 *)sub_14515d910(v1);
    if (v3 == NULL) {
        v4 = v1;
        v5 = 0;
        v6 = 1;
    } else {
        v5 = (uint32_t)sub_14519bff0(v3, 0);
        v4 = a1->f0x9c_32;
        v6 = f32_to_i32_trunc((float)(int32_t)v3->f0x94_32 * 0.5f) + 1;
    }
    sub_144e40a00(sub_1450bb780(v4), &local_108);
    if (v5 >= v6) {
        ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v2,   &v7);
        if (!f32_lessgreater(as_f32((uint32_t)v7), 0.0f) && !f32_unordered(as_f32((uint32_t)v7), 0.0f)) {
            v8 = movemask32x4(v_fcmp_ole32x4(local_108 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v9 = ~(uint8_t)v8;
            if ((v9 & 7) == 0) {
                return ((uint64_t)v8 & 0xffffffffffffff00) | v9;
            }
        }
    }
    v10 = a1->f0x9c_32;
    v11 = (struct s_143826fa0_33 *)sub_1450572a0(v10);
    if (v11 == NULL) {
        return (uint64_t)v11;
    }
    if ((v11->f0x10_8 & 4) == 0) {
        return (uint64_t)v11;
    }
    v11 = (struct s_143826fa0_33 *)sub_145057780(v10);
    if (v11 == NULL) {
        return (uint64_t)v11;
    }
    if (0.0f >= a2) {
        return (uint64_t)v11;
    }
    if (*(uint64_u *)((void *)v11 + 784) == 0) {
        return (uint64_t)v11;
    }
    v12 = (struct s_143826fa0_35 *)sub_144eb3750(v10);
    if (v12 == NULL) {
        local_128 = 0;
        v13 = NULL;
    } else {
        v14 = sub_144e238f0(v12->f0x9c_32);
        if ((uint8_t)v14 == 0) {
            local_128 = 0;
            v13 = NULL;
        } else {
            local_128 = (v14 & 0xffffffffffffff00) | 1;
            v13 = (struct s_1438272e0_0 *)sub_1450718b0(v12, 1);
        }
    }
    local_10c = (uint32_t)sub_1450487e0(v2);
    local_110 = (uint32_t)sub_145334cd0(v2);
    local_114 = (uint32_t)sub_145334d00(v2) ^ 0x80000000;
    ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v2,   &v15);
    local_118 = v15;
    sub_1438272e0(v13, &local_10c, &local_110, &local_114, &local_118);
    v16 = local_118;
    v17 = sub_143827610(a1, v16);
    v18 = local_114;
    v19 = local_10c;
    v20 = local_110;
    local_11c = 0;
    local_120 = 0;
    sub_143827680(a1, &local_11c, &local_120);
    v21 = (struct s_143826fa0_36 *)sub_144db7a10(a1->f0x9c_32);
    v22 = *(ptr_u *)((void *)v11 + 784);
    v22->f0x58_32 = v21->f0x448_32;
    v22->f0x3c_32 = (uint32_t)sub_1438277d0(v16);
    v23 = sub_1438277f0(a1);
    v24 = local_11c;
    v25 = local_128;
    *(uint32_u *)local_f8 = v16;
    *(uint32_u *)&local_f8[4] = 0;
    *(uint32_u *)&local_f8[8] = v20;
    *(uint32_u *)&local_f8[12] = v18;
    *(uint32_u *)&local_f8[16] = v19;
    *(uint128_u *)&local_f8[20] = 0;
    *(uint32_u *)&local_f8[36] = v24;
    *(uint32_u *)&local_f8[40] = 0;
    *(float_u *)&local_f8[44] = a3;
    *(uint64_u *)&local_f8[48] = 0;
    *(uint32_u *)&local_f8[56] = 0;
    *(uint8_t *)&local_f8[60] = v25;
    *(uint8_t *)&local_f8[61] = 0;
    *(uint128_t *)&local_f8[64] = 0;
    v11 = (struct s_143826fa0_33 *)sub_1438e6e40(*(uint64_u *)((void *)v11 + 784), a1, local_f8, v17, (uint8_t)v23, local_120);
    return (uint64_t)v11;
}

float sub_1438272e0(struct s_1438272e0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    float v1, v2, v4, v6, v8, v15, v16, v19;
    uint32_t v3, v5, v9, v17;
    void *v7;
    uint128_t v10, v18;
    uint16_t v11;
    uint8_t v12, v14;
    uint64_t v13;
    uint64_t local_58;
    uint64_t local_50;

    v1 = *(float_u *)a3;
    if (v1 == -9999.99f) {
        *(uint32_u *)a3 = 0;
        if (a1 == NULL) {
            v2 = *(float_u *)a4;
            if (v2 != -9999.99f) goto L_b11;
            *(uint32_u *)a4 = 0;
            goto L_b11;
        }
        sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_58, a1->f0x2dd0_16, a1->f0x2dd2_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        *(uint32_u *)a3 = (uint32_t)sub_14501bc80(sub_14501bc50(local_58), v3);
    }
    v4 = *(float_u *)a4;
    if (v4 == -9999.99f) {
        *(uint32_u *)a4 = 0;
        if (a1 != NULL) {
            sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_58, a1->f0x2db8_16, a1->f0x2dba_8);
            v5 = *(uint32_u *)&g_14a9b3f50;
            *(uint32_u *)a4 = (uint32_t)sub_14501bc80(sub_14501bc50(local_58), v5);
        }
    }
L_b11:
    v6 = *(float_u *)a2;
    v7 = (void *)a5;
    if (v6 == -9999.99f) {
        *(uint32_u *)a2 = 0;
        if (a1 == NULL) {
            v8 = *(float_u *)v7;
            if (v8 != -9999.99f) {
                return v8;
            }
            *(uint32_u *)v7 = 0;
            return v8;
        }
        sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_58, a1->f0x2cd0_16, a1->f0x2cd2_8);
        v9 = *(uint32_u *)&g_14a9b3f50;
        v10 = sub_14501bc80(sub_14501bc50(local_58), v9);
        v11 = a1->f0x2cd0_16;
        v12 = a1->f0x2cd2_8;
        v13 = a1->f0x308_64;
        v14 = a1->f0x2a45_8;
        if (!(0.0f > as_f32((uint32_t)v10))) {
            sub_14501bda0(v13, v14, &local_50, v11, v12);
            v15 = as_f32((uint32_t)sub_14501bc80(sub_14501bc50(local_50), v9));
        } else {
            sub_14501bda0(v13, v14, &local_50, v11, v12);
            v15 = as_f32((uint32_t)sub_14501bc80(sub_14501bc50(local_50), v9) ^ 0x80000000);
        }
        if (v15 > 0.008f) {
            sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_58, a1->f0x2cd0_16, a1->f0x2cd2_8);
            *(uint32_u *)a2 = (uint32_t)sub_14501bc80(sub_14501bc50(local_58), v9);
        }
    }
    v16 = *(float_u *)v7;
    if (v16 != -9999.99f) {
        return v16;
    }
    *(uint32_u *)v7 = 0;
    if (a1 == NULL) {
        return v16;
    }
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_58, a1->f0x2d18_16, a1->f0x2d1a_8);
    v17 = *(uint32_u *)&g_14a9b3f50;
    v18 = sub_140133970(sub_14501bc50(local_58), v17);
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_50, a1->f0x2d1c_16, a1->f0x2d1e_8);
    v19 = as_f32((uint32_t)v18) - as_f32((uint32_t)sub_140133970(sub_14501bc50(local_50), v17));
    *(float_u *)v7 = v19;
    return v19;
}

uint128_t sub_143827610(struct class_1465121d0 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;

    v1 = f32_fma(as_f32((uint32_t)a2), -0.7f, 1.0f);
    if ((uint8_t)class_1461f7650__vf144((struct class_1461f7650 *)a1, 1) != 0) {
        v2 = insert128(0xbf333333, as_u32(v1), 0, 32);
    } else {
        v2 = insert128(0xbf333333, as_u32(v1 * 0.5f), 0, 32);
    }
    return v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), insert128(0x3f000000, as_u32(f32_fma(as_f32((uint32_t)a2), 0.5f, 1.5f)), 0, 32), v2);
}

void sub_143827680(struct class_1465121d0 *a1, void *a2, void *a3)
{
    float v1, v2;
    uint32_t v3, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v22;
    struct s_143827680_32 *v4;
    void *v10, *v14;
    uint128_t v11, v15, v21;
    struct s_143827680_33 *v20;

    if ((uint8_t)class_1461f7650__vf144((struct class_1461f7650 *)a1, 1) == 0) {
        return;
    }
    if ((uint8_t)sub_143827820(a1, 1) == 0) {
        if ((uint8_t)sub_143827820(a1, 0) != 0) {
            v1 = 1.5f;
            *(float_u *)a2 = v1 + *(float_u *)a2;
        }
    } else {
        v2 = -1.5f;
        *(float_u *)a2 = v2 + *(float_u *)a2;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_143827680_32 *)sub_144fe37f0(v3);
    v5 = v4->f0x30_32;
    if (v5 == 0) {
        return;
    }
    v6 = *(uint32_u *)(*(uint64_u *)&g_146c4e310 + 104);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)v4->f0x38_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & (v5 - 1);
        v14 = v10 + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_14382776b;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return;
                }
                v20 = *(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                if (v20 == NULL) {
                    return;
                }
                ((struct s_14524fbf0_16 * (*)(FD_ANYARGS))sub_14524fbf0)(v3,   &v21);
                *(float_u *)a3 = as_f32((uint32_t)v21) * v20->f0x90_f32;
                return;
            continue_14382776b:
                v22 = (v17 - 1) & v17;
                v17 = v22;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}

float sub_1438277d0(float a1)
{
    return f32_max_x86(-0.3f, a1 * 0.2f) + 0.3f;
}

int8_t sub_1438277f0(struct class_1465121d0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (!(a1->f0x68_f32 > 0.0f)) {
        v1 = 0;
    } else {
        v2 = sub_140a57af0(a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
