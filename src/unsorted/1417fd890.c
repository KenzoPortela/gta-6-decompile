#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417fd890.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/14006bd80.h"
#include "unsorted/14006d010.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140133970.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1404732d0.h"
#include "unsorted/140574e10.h"
#include "unsorted/140603260.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/145047db0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/145148c90.h"
#include "unsorted/145334cd0.h"
#include "unsorted/145334d00.h"
#include "unsorted/145334d30.h"

void sub_1417fd890(struct s_1417fd890_0 *a1, struct s_1417fd890_1 *a2)
{
    uint32_t v1, v4, v11, v12, v13, v14, v15, v18, v19, v22, v23, v24, v25, v32, v34, v36, v39, v40, v41,
        v42, v43;
    struct s_1417fd890_32 *v2;
    uint64_t v3;
    struct s_1417fdc50_1 *v5;
    struct s_1417fd890_33 *v6;
    float v7, v27, v29, v30, v38;
    struct s_144ec2da0_0 *v8;
    uint128_t v9, v17, v21, v28, v31, v37;
    struct s_1417fd890_34 *v10;
    void *v16, *v20;
    struct s_1417fd890_38 *v26;
    struct s_1417fd890_36 *v33;
    struct s_1417fd890_37 *v35;
    uint8_t local_9c[12];
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_84[12];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1417fd890_32 *)sub_144eb3750(v1);
    if (v2 != NULL) {
        v3 = sub_144e238f0(v2->f0x9c_32);
        if ((uint8_t)v3 == 0) {
            *(uint64_u *)&local_9c[4] = 0;
            v4 = v1;
            v5 = NULL;
        } else {
            *(uint64_u *)&local_9c[4] = (v3 & 0xffffffffffffff00) | 1;
            v5 = (struct s_1417fdc50_1 *)sub_1450718b0(v2, 1);
            v4 = a1->f0x9c_32;
        }
    } else {
        *(uint64_u *)&local_9c[4] = 0;
        v4 = v1;
        v5 = NULL;
    }
    v6 = (struct s_1417fd890_33 *)sub_145148c90(v4);
    v7 = v6->f0x344_f32;
    *(ptr_u *)&local_84[4] = v6;
    v8 = (struct s_144ec2da0_0 *)sub_144ec2d10(v4);
    *(uint32_u *)local_84 = (uint32_t)sub_145334cd0(v8);
    *(uint32_u *)local_9c = (uint32_t)sub_1450487e0(v8);
    local_88 = (uint32_t)sub_145334d00(v8);
    local_8c = (uint32_t)sub_140603260(v8);
    ((void (*)(FD_ANYARGS))sub_1417fdc10)(a1->f0x9c_32,   &v9);
    local_90 = v9;
    sub_1417fdc50(a1, v5, local_9c, local_84, &local_88, &local_90, &local_8c);
    v10 = (struct s_1417fd890_34 *)sub_144fe37f0(a1->f0x9c_32);
    if (v10 != NULL) {
        v11 = v10->f0x30_32;
        if (v11 != 0) {
            v12 = *(uint32_u *)(*(uint64_u *)&g_146c4c510 + 104);
            v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (void *)v10->f0x38_64;
            v17 = (uint8_t)v15 & 0x7f;
            v18 = v15 >> 7;
            for (;;) {
                v19 = v18 & (v11 - 1);
                v20 = v16 + (uint64_t)v19 * 144;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = (uint16_t)v22;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint32_u *)(v20 + ((uint64_t)v24 << 3) + 16) != v12) goto continue_1417fda18;
                        v25 = (v19 << 4) | v24;
                        if (v25 == -1) goto break_1417fda40;
                        v26 = *(ptr_u *)(v10->f0x28_64 + ((uint64_t)*(uint32_u *)(v16 + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20) << 3));
                        if (v26 == NULL) goto break_1417fda40;
                        v27 = v26->f0x18_f32;
                        v28 = sub_1402cec10(a1);
                        v29 = *(float_u *)local_9c;
                        if (!(v29 * as_f32((uint32_t)v28) >= 0.0f)) goto break_1417fda40;
                        v30 = v29 + as_f32((uint32_t)v28);
                        v31 = (uint128_t)as_u32(v27) ^ u128(0x8000000080000000, 0x8000000080000000);
                        *(uint32_u *)local_9c = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 < as_f32((uint32_t)v31)), v31, (uint128_t)as_u32(f32_min_x86(v27, v30)));
                        goto break_1417fda40;
                    continue_1417fda18:
                        v32 = (v23 - 1) & v23;
                        v23 = v32;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
        }
    }
break_1417fda40:
    v33 = *(ptr_u *)&local_84[4];
    v34 = v33->f0x334_32;
    v35 = (struct s_1417fd890_37 *)sub_140575280(a1->f0x9c_32);
    if (v35 == NULL) {
        v36 = 0x3f800000;
    } else {
        v36 = v35->f0x3c_32;
    }
    v37 = sub_144ec2f00(v8);
    v38 = v33->f0x31c_f32;
    if (v38 != 0.0f) {
        v39 = 0;
        v40 = 0;
    } else if (v33->f0x31b_8 != 0) {
        v39 = 0;
        v40 = 0;
    } else {
        v39 = *(uint32_u *)local_84;
        v40 = local_88;
    }
    v41 = local_90;
    v42 = local_8c;
    a2->f0x20_64 = 0;
    a2->f0x28_32 = 0;
    a2->f0x38_32 = 0;
    a2->f0x0_32 = v41;
    a2->f0x4_32 = v42;
    a2->f0x8_32 = v39;
    v43 = *(uint32_u *)local_9c;
    a2->f0xc_32 = v40;
    a2->f0x10_32 = v43;
    a2->f0x14_32 = v34;
    a2->f0x18_32 = v36;
    a2->f0x1c_32 = v37;
    a2->f0x2c_f32 = 1.0f - v7;
    a2->f0x30_32 = 0;
    a2->f0x3c_8 = *(uint64_u *)&local_9c[4];
    a2->f0x34_32 = v41;
    a2->f0x3d_8 = 0;
    *(uint128_t *)((void *)a2 + 64) = 0;
    return;
}

void sub_1417fdc10(uint32_t a1)
{
    struct s_1417fdc10_32 *v1;
    struct s_144ec2da0_0 *v2;

    v1 = (struct s_1417fdc10_32 *)sub_1450572a0(a1);
    if (v1 != NULL && (v1->f0x10_8 & 4) != 0) {
        v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(a1);
        if (v2 != NULL) {
            sub_145334d30(v2); return;
        }
    }
    return;
}

void sub_1417fdc50(struct class_1461f7650 *a1, struct s_1417fdc50_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v3, v6, v10, v11, v12, v13;
    void *v2, *v8, *v9;
    uint128_t v4, v15;
    uint32_t v5, v7, v14;
    uint64_t local_58;
    uint64_t local_50;

    v1 = *(float_u *)a3;
    v2 = (void *)a5;
    if (v1 == -9999.99f) {
        *(uint32_u *)a3 = 0;
        if (a2 == NULL) {
            v3 = *(float_u *)a4;
            if (v3 != -9999.99f) {
                v4 = (uint128_t)as_u32(v3);
                goto L_b4;
            }
            v4 = 0;
            goto L_b4;
        }
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_58, a2->f0x2db8_16, a2->f0x2dba_8);
        v5 = *(uint32_u *)&g_14a9b3f50;
        *(uint32_u *)a3 = (uint32_t)sub_14501bc80(sub_14501bc50(local_58), v5);
    }
    v6 = *(float_u *)a4;
    if (v6 != -9999.99f) {
        v4 = (uint128_t)as_u32(v6);
    } else {
        *(uint32_u *)a4 = 0;
        if (a2 == NULL) {
            v4 = 0;
        } else {
            sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_58, a2->f0x2dd0_16, a2->f0x2dd2_8);
            v7 = *(uint32_u *)&g_14a9b3f50;
            v4 = sub_14501bc80(sub_14501bc50(local_58), v7);
        }
    }
L_b4:
    v8 = (void *)a7;
    v9 = (void *)a6;
    *(uint32_u *)a4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    class_1461f7650__vf144(a1, 1);
    v10 = *(float_u *)v2;
    if (v10 == -9999.99f) {
        *(uint32_u *)v2 = *(uint32_u *)a3;
    }
    v11 = *(float_u *)v8;
    *(uint32_u *)v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < -5.0f), u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), insert128(0x40a00000, as_u32(f32_min_x86(5.0f, v11)), 0, 32));
    v12 = *(float_u *)v9;
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < -10.0f), u128(0xc1200000c1200000, 0xc1200000c1200000), insert128(0x41200000, as_u32(f32_min_x86(10.0f, v12)), 0, 32)));
    *(float_u *)v9 = v13;
    if (v13 == -9999.99f) {
        *(uint32_u *)v9 = 0;
        if (a2 != NULL) {
            sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_58, a2->f0x2d18_16, a2->f0x2d1a_8);
            v14 = *(uint32_u *)&g_14a9b3f50;
            v15 = sub_140133970(sub_14501bc50(local_58), v14);
            sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_50, a2->f0x2d1c_16, a2->f0x2d1e_8);
            *(float_u *)v9 = as_f32((uint32_t)v15) - as_f32((uint32_t)sub_140133970(sub_14501bc50(local_50), v14));
        }
    }
    return;
}
