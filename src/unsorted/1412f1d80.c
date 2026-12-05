#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412f1d80.h"
#include "unsorted/140001000.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140040480.h"
#include "unsorted/140078fe0.h"
#include "unsorted/14018d860.h"
#include "unsorted/140196350.h"
#include "unsorted/140233970.h"
#include "unsorted/140253860.h"
#include "unsorted/14031cc90.h"
#include "unsorted/140358c00.h"
#include "unsorted/140545f80.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/140aff870.h"
#include "unsorted/140c9b750.h"
#include "unsorted/140f271a0.h"
#include "unsorted/1411cd990.h"
#include "unsorted/1413c10b0.h"
#include "unsorted/14484beb0.h"
#include "unsorted/14484bf20.h"
#include "unsorted/14484c8a0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144fb9a80.h"
#include "unsorted/145006910.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/14520f7f0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213f90.h"
#include "unsorted/145217d90.h"
#include "unsorted/1452b3070.h"
#include "unsorted/14544b420.h"
#include "unsorted/14544bea0.h"
#include "unsorted/1455db8cc.h"

void sub_1412f1d80(struct s_1412f1d80_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t r15;
    float v1, v30, v31, v32;
    uint32_t v2, v6, v7, v9, v10, v12, v17, v25, v28, v34, v38, v42, v43;
    struct s_1451fcd90_0 *v3;
    uint64_t v4, v5, v8, v11, v13, v14, v18, v19, v21, v29, v44, v45, v46, v55;
    uint8_t v15;
    uint128_t v16, v56;
    void *v20, *v26, *v27, *v35, *v39, *v48, *v49, *v57;
    int64_t v22, v23, v24;
    struct s_1412f1d80_32 *v33;
    int32_t v36, v40, v54, v58;
    struct s_1412f1d80_33 *v37, *v41;
    v256_t v47, v50, v51, v52, v53;
    uint64_t local_4d8;
    uint8_t local_4d0[8];
    uint8_t local_4c4[12];
    uint8_t local_4b8[16];
    uint128_t local_4a8;
    uint8_t local_498[336];
    uint8_t local_11e[50];

    v1 = *(float_u *)&g_14a9f4988;
    if (v1 != 0.0f) {
        v2 = *(uint8_t *)&g_14a9f3d70 == 1 ? (uint32_t)0xd1186947 : 0x3f8df994;
    } else {
        v2 = 0x3f8df994;
    }
    v3 = (struct s_1451fcd90_0 *)a1->f0x10_64;
    v4 = sub_1451fcdb0(v3);
    *(uint32_u *)&local_4c4[8] = a3;
    if ((uint32_t)v4 != 0) {
        if (v3 != NULL) {
            r15 = 0;
            v5 = (uint32_t)v4 - 1;
            do {
                v6 = (uint32_t)(r15 + v5) >> 1;
                v7 = (uint32_t)sub_1451fcd90(v3, v6);
                if (v7 < v2) {
                    r15 = v6 + 1;
                } else {
                    if (v7 <= v2) {
                        sub_145213f90(local_4c4, v3, a1->f0x1c_32, v6);
                        goto L_b12;
                    }
                    v5 = v6 - 1;
                }
            } while ((int32_t)r15 <= (int32_t)v5);
        }
    }
    *(uint64_u *)local_4c4 = 0xffffffffffffffff;
L_b12:
    v8 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(local_4c4, local_498);
    if (*(uint32_u *)local_498 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_498 = v8 | 0xffffffff00000000;
    sub_145213ee0(local_498, local_4d0);
    v9 = *(uint32_u *)local_4d0;
    sub_145213ee0(local_4c4, local_4b8);
    if (v9 == *(uint32_u *)local_4b8) {
        return;
    }
    sub_145213ee0(local_4c4, local_498);
    sub_145213ee0(local_498, local_4d0);
    v10 = *(uint32_u *)local_4d0;
    v11 = sub_144dd3550(sub_144ddb100(1), v10, 49);
    *(uint64_u *)&local_4b8[8] = v11;
    if (v11 == 0) {
        return;
    }
    v12 = *(uint32_u *)&g_14aac16f4;
    local_4d8 = a2;
    *(uint32_u *)local_4b8 = 0x3f800000;
    if (v12 != 0) {
        v13 = local_4d8 + 16;
        v14 = 0;
        v15 = 1;
        v16 = 0x3f800000;
        v17 = 0x3f800000;
        v18 = 0;
        do {
            v19 = *(uint64_u *)&g_14ab7ef38;
            v20 = *(ptr_u *)&g_14aac16f8;
            v21 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
            v22 = (uint32_t)v21 & 0x7fffffff;
            v23 = (int32_t)a1->f0x38_32;
            v24 = v22 / v23;
            if ((int32_t)v24 != v24) __trap("de");
            v25 = v22 % v23;
            *(uint64_u *)&g_14ab7ef38 = v21;
            v26 = v20 + v14;
            v27 = v26 + 36;
            sub_1412f2480(local_4d0, *(uint64_u *)&local_4b8[8], *(uint32_u *)v27, v25);
            v28 = *(uint32_u *)local_4d0;
            if ((v15 & 1) != 0) {
                *(uint32_u *)local_498 = 0x3f800000;
                v29 = sub_144e66270(v28);
                sub_1413c1af0(a1->f0x28_64, (uint32_t)v29, local_498, local_4b8);
                v16 = (uint128_t)as_u32(*(float_u *)local_498 * a1->f0x30_f32);
                v17 = *(uint32_u *)local_4b8;
            }
            sub_1452b3070(local_498);
            *(uint64_u *)&local_11e[38] = 0xffffffffffffffff;
            *(uint32_u *)&local_11e[46] = 0;
            local_4a8 = *(uint128_t *)a1;
            sub_1412f2730(local_498, v26, &local_4a8, v16, v17);
            sub_1412f2660(a1->f0x28_64, local_498);
            v30 = a1->f0x34_f32;
            v31 = as_f32((as_u32(v30) & 0x7fffff) | 0x3f800000);
            *(float_u *)&local_498[332] = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v30), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v31, f32_fma(v31, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v30) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))) + *(float_u *)&local_498[332];
            v32 = *(float_u *)(g_14aac1720 + ((int64_t)*(int32_u *)v27 << 2));
            sub_14544b920(local_498, 0x10766234, v32, 1);
            sub_14544b920(local_498, 0x83690d25, 1.0f - v32, 1);
            *(uint8_t *)&local_11e[30] = *(uint8_t *)&local_11e[30] | 2;
            if ((uint32_t)sub_144e66270(v28) != 0) {
                v33 = (struct s_1412f1d80_32 *)local_4d8;
                *(uint64_u *)&local_11e[38] = *(uint64_u *)local_4d0;
                *(uint32_u *)&local_11e[46] = *(uint32_u *)v27;
                v34 = v33->f0x4_32;
                v33->f0x4_32 = v34 + 1;
                v35 = (void *)(v13 + (uint64_t)v34 * 944);
                sub_14544bea0(v35, local_498);
                *(uint64_u *)(v35 + 928) = *(uint64_u *)&local_11e[38];
                *(uint32_u *)(v35 + 936) = *(uint32_u *)&local_11e[46];
            }
            sub_144de1380(local_11e);
            v18 = v18 + 1;
            v14 = v14 + 48;
            v15 = 0;
        } while (v18 < *(uint32_u *)&g_14aac16f4);
    }
    v36 = *(uint32_u *)&local_4c4[8];
    v37 = (struct s_1412f1d80_33 *)local_4d8;
    if (v36 < 0) {
        return;
    }
    v38 = v37->f0x4_32;
    if (v38 == 0) {
        return;
    }
    v39 = (void *)v37 + 16;
    sub_1412f2bd0(v39, (void *)v37 + (uint64_t)v38 * 944 + 16, v38);
    v40 = v37->f0x4_32 - 1;
    if (v40 < v36) {
        return;
    }
    v41 = v37;
    v42 = v40;
    do {
        v43 = v41->f0x4_32 - 1;
        if (v43 == v42) {
            v44 = v43;
            goto continue_b28;
        }
        v45 = (uint64_t)v42 * 944;
        v46 = (uint64_t)v43 * 944 + (uint64_t)v39;
        v47 = *(v256_u *)v46;
        v48 = v39 + v45;
        v49 = v48 + 64;
        *(v256_u *)(v48 + 32) = *(v256_u *)(v46 + 32);
        *(v256_u *)v48 = v47;
        *(uint64_u *)v49 = 32;
        sub_14484beb0(v49, v46 + 64);
        *(uint32_u *)(v48 + 336) = *(uint32_u *)(v46 + 336);
        *(uint64_u *)(v48 + 328) = *(uint64_u *)(v46 + 328);
        v50 = *(v256_u *)(v46 + 352);
        *(v256_u *)(v48 + 384) = *(v256_u *)(v46 + 384);
        *(v256_u *)(v48 + 352) = v50;
        v51 = *(v256_u *)(v46 + 448);
        *(v256_u *)(v48 + 416) = *(v256_u *)(v46 + 416);
        *(v256_u *)(v48 + 448) = v51;
        v52 = *(v256_u *)(v46 + 512);
        *(v256_u *)(v48 + 480) = *(v256_u *)(v46 + 480);
        *(v256_u *)(v48 + 512) = v52;
        v53 = *(v256_u *)(v46 + 544);
        *(v256_u *)(v48 + 576) = *(v256_u *)(v46 + 576);
        *(v256_u *)(v48 + 544) = v53;
        memcpy(v48 + 608, v46 + 608, 228);
        v54 = *(uint32_u *)(v46 + 876);
        *(uint32_u *)(v48 + 876) = v54;
        if (v54 != 0) {
            v55 = 0;
            do {
                *(uint32_u *)((void *)v37 + 852 + v45 + v55) = *(uint32_u *)(v46 + v55 + 836);
                v55 = v55 + 4;
            } while ((uint64_t)((int64_t)v54 << 2) != v55);
        }
        *(uint64_u *)(v48 + 880) = *(uint64_u *)(v46 + 880);
        *(uint8_t *)(v48 + 888) = *(uint8_t *)(v46 + 888);
        *(uint8_t *)(v48 + 889) = *(uint8_t *)(v46 + 889);
        sub_144fb9a80(v48 + 890, *(uint16_u *)(v46 + 890));
        v56 = *(uint128_u *)(v46 + 892);
        *(uint128_u *)(v48 + 905) = *(uint128_u *)(v46 + 905);
        *(uint128_u *)(v48 + 892) = v56;
        *(uint32_u *)(v48 + 936) = *(uint32_u *)(v46 + 936);
        v41 = (struct s_1412f1d80_33 *)local_4d8;
        *(uint64_u *)(v48 + 928) = *(uint64_u *)(v46 + 928);
        v44 = v41->f0x4_32 - 1;
    continue_b28:
        v41->f0x4_32 = v44;
        v57 = v39 + v44 * 944;
        sub_144de1380(v57 + 890);
        v58 = v42 - 1;
        *(uint64_u *)(v57 + 64) = 32;
        v42 = v58;
    } while ((int32_t)v42 >= v36);
    return;
}

void sub_1412f2480(void *a1, struct s_1451fcd90_0 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t local_28[8];

    v1 = sub_1412f24d0(a3);
    sub_1412f2570(a2, local_28, (uint32_t)v1, 52);
    sub_1412f24f0(a1, local_28, a4);
    return;
}

int32_t sub_1412f24d0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 4) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_146683f88 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_1412f24f0(void *a1, struct s_1412f24f0_1 *a2, int8_t a3)
{
    struct s_144dd3550_0 *v1;
    struct s_1412f24f0_32 *v2;
    uint32_t local_20;

    sub_145213ee0(a2, &local_20);
    if (a3 < 0) {
        *(uint64_u *)a1 = 0xffffffffffffffff;
        return;
    }
    if (local_20 - 1 <= 0xfffffffc) {
        v1 = (struct s_144dd3550_0 *)sub_144ddb100(1);
        v2 = (struct s_1412f24f0_32 *)sub_144dd3550(v1, a2->f0x0_32, 52);
        if (v2 != NULL && a3 < (int32_t)(uint32_t)v2->f0x7_16) {
            *(uint64_u *)a1 = *(uint64_u *)((void *)v2 + ((uint64_t)(uint8_t)a3 << 3) + 9);
            return;
        }
    }
    *(uint64_u *)a1 = 0xffffffffffffffff;
    return;
}

void sub_1412f2570(struct s_1451fcd90_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v9;
    struct s_145006910_0 *v6;
    struct s_1412f2570_32 *v8;
    uint8_t local_58[16];
    uint64_t local_40;

    v1 = (uint32_t)sub_1451fcdb0(a1);
    if (v1 == 0) {
        *(uint64_u *)a2 = 0xffffffffffffffff;
        return;
    }
    if (a1 == NULL) {
        *(uint64_u *)a2 = 0xffffffffffffffff;
        return;
    }
    v2 = 0;
    v3 = v1 - 1;
    do {
        v4 = (uint32_t)(v2 + v3) >> 1;
        v5 = (uint32_t)sub_1451fcd90(a1, v4);
        if (v5 < a3) {
            v2 = v4 + 1;
        } else {
            if (v5 <= a3) {
                sub_145213f90(&local_40, a1, 0xffffffff, v4);
                *(uint128_t *)local_58 = 0;
                v6 = (struct s_145006910_0 *)sub_144ddb100(1);
                v7 = local_40;
                if ((uint8_t)sub_145217d90(v6, v7, local_58) == 0) break;
                v8 = (struct s_1412f2570_32 *)sub_144ddb100(1);
                v9 = sub_144dd3460(*(uint64_u *)local_58, *(uint64_u *)&local_58[8]);
                if ((uint8_t)((fn_t)v8->f0x38_64)((uint32_t)v9, a4)   == 0) break;
                *(uint64_u *)a2 = v7;
                return;
            }
            v3 = v4 - 1;
        }
    } while ((int32_t)v2 <= (int32_t)v3);
    *(uint64_u *)a2 = 0xffffffffffffffff;
    return;
}

void sub_1412f2660(struct s_1412f2660_0 *a1, struct s_1412f2660_1 *a2)
{
    uint32_t v1, v2, v5, v6;
    float v3;
    uint128_t v4;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450c5b80(0, 0) != 0) {
        return;
    }
    v1 = a1->f0xaf4_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) == 0) {
        return;
    }
    v2 = a1->f0x2bc_32;
    v3 = *(float_u *)(g_149e531dc + ((uint64_t)*(uint8_t *)&g_149e531e8 << 2));
    if (1.0f > v3) {
        v4 = powf(v2, ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32));
    } else {
        v4 = v2;
    }
    if (!(as_f32((uint32_t)v4) > 0.0f)) {
        v5 = 0;
    } else {
        v5 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v4), 11.513367f, -11.513367f)))) * 20000.0f);
    }
    v6 = a2->f0x30c_32;
    a2->f0x30c_32 = v6 < v5 ? v6 : v5;
    return;
}

void sub_1412f2730(struct s_1412f2730_0 *a1, struct s_1412f2ae0_0 *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v7, v16, v17, v18;
    uint64_t v5, v6;
    int64_t v8;
    float v9, v10, v11, v14, v15, v19, v20;
    int32_t v12;
    uint32_t v13;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)&g_149e533f0;
    local_a8 = *(uint128_t *)a2;
    local_98 = v1;
    local_b8 = v2;
    v3 = sub_1412f2a30(&local_98, &local_a8, &local_b8);
    v4 = sub_1412f29e0(v3, a4);
    v5 = *(uint64_u *)&g_14ab7ef38;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v6;
    v7 = insert128(v3, as_u32(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fffff), as_f32((uint32_t)v3) * 5.9604645e-8f, as_f32((uint32_t)v3) * 0.75f)), 0, 32);
    v8 = sub_1412f2a00(v7);
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x27c_32 = *(uint32_u *)(g_149e5310c + ((uint64_t)*(uint8_t *)&g_149e53118 << 2));
    v9 = *(float_u *)(g_149e5314c + ((uint64_t)*(uint8_t *)&g_149e53158 << 2));
    if (v9 != 0.0f) {
        a1->f0x2f0_32 = v8;
    }
    v10 = *(float_u *)(g_149e5315c + ((uint64_t)*(uint8_t *)&g_149e53168 << 2));
    if (v10 != 0.0f) {
        a1->f0x2f8_32 = f32_to_i64_trunc(as_f32((uint32_t)sub_144d9ff70(&g_149e531f0, v7)));
    }
    v11 = *(float_u *)(g_149e5312c + ((uint64_t)*(uint8_t *)&g_149e53138 << 2));
    if (v11 != 0.0f) {
        v12 = f32_to_i32_trunc(as_f32((uint32_t)sub_144d9ff70(&g_149e53228, v7)));
        sub_140f28830((void *)a1 + 48, (uint32_t)v12);
    }
    v13 = a5;
    v14 = *(float_u *)(g_149e5313c + ((uint64_t)*(uint8_t *)&g_149e53148 << 2));
    if (v14 != 0.0f) {
        v15 = as_f32((uint32_t)sub_144d9ff70(&g_149e53260, v4));
        a1->f0x14c_f32 = v15;
    } else {
        v15 = a1->f0x14c_f32;
    }
    v16 = v_fsub32x4(v2, v1);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    a1->f0x14c_f32 = v15 + as_f32((uint32_t)sub_144d9ff70(&g_149e53298, sub_1412f29e0(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32), a4)));
    a1->f0x30c_32 = (uint32_t)sub_1412f2ae0(a2, v13);
    return;
}

uint128_t sub_1412f29e0(uint128_t a1, float a2)
{
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a2), insert128(a1, as_u32(as_f32((uint32_t)a1) / a2), 0, 32), a1);
}

int64_t sub_1412f2a00(float a1)
{
    return f32_to_i64_trunc(a1 * 1000.0f * *(float_u *)(g_149e530fc + ((uint64_t)*(uint8_t *)&g_149e53108 << 2)) / *(float_u *)&g_14aa31c58);
}

float sub_1412f2a30(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    float v9, v10, v11;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a1, v1);
    v3 = v_fsub32x4(v1, *(uint128_u *)a3);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = as_f32(rsqrtss((uint32_t)v8));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v8), 0.5f), v11, v11) * as_f32((uint32_t)v8)), 0, 32))) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * v9, 0.5f), v10, v10) * v9));
}

uint64_t sub_1412f2ae0(struct s_1412f2ae0_0 *a1, float a2)
{
    int64_t v1, v5;
    uint32_t v2, v6;
    uint128_t v3;
    float v4, v7, v8;
    uint32_t local_2c;

    if (a1 == NULL) {
        v1 = 0x4e20;
    } else {
        local_2c = 0;
        if ((uint8_t)sub_1450c5b80(0, &local_2c) != 0) {
            v2 = a1->f0x24_32;
            v3 = sub_1450c5d80(v2);
            v4 = as_f32((uint32_t)v3) * as_f32(local_2c);
            v5 = v2;
        } else {
            v6 = a1->f0x24_32;
            if (*(uint8_t *)&g_14aab85a4 == 1) {
                v4 = as_f32((uint32_t)sub_1450c5d80(v6));
                v5 = v6;
            } else {
                v5 = v6;
                v4 = 0.0f;
            }
        }
        v7 = f32_min_x86(1.0f, as_f32((uint32_t)sub_1450c5bc0(v5)) + v4) * a2;
        if (v7 > 0.0f) {
            v8 = as_f32((uint32_t)sub_144d9ff70(&g_149e52708, insert128(0x3f800000, as_u32(v7), 0, 32)));
            if (!(v8 > 0.0f)) {
                v1 = 0;
            } else {
                v1 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(v8, 11.513367f, -11.513367f)))) * 20000.0f);
            }
        } else {
            v1 = 0x4e20;
        }
    }
    return v1;
}

void sub_1412f2bd0(struct s_1412f2bd0_0 *a1, struct s_1412f2bd0_1 *a2, int64_t a3)
{
    uint64_t v1, v4, v8, v17, v18, v19, v26, v27, v29, v39, v40, v41, v67, v68, v93, v94, v110, v116,
        v118, v122, v123, v129, v153, v156, v157, v158, v160, v161, v162, v163, v174, v182, v185, v186,
        v192, v193, v194, v201, v202, v205, v214, v215, v223, v224, v233, v234, v235, v254, v255, v258,
        v273;
    struct s_1412f2bd0_1 *v2, *v30, *v144, *v147, *v148, *v151, *v152;
    int64_t v3, v115;
    void *v5, *v6, *v7, *v9, *v11, *v13, *v20, *v32, *v33, *v35, *v42, *v44, *v45, *v47, *v48, *v49, *v50,
        *v52, *v53, *v54, *v56, *v57, *v58, *v60, *v61, *v62, *v64, *v65, *v69, *v70, *v72, *v73, *v74,
        *v76, *v77, *v79, *v80, *v83, *v84, *v85, *v87, *v89, *v91, *v95, *v96, *v97, *v99, *v100, *v101,
        *v103, *v105, *v107, *v111, *v112, *v117, *v124, *v125, *v127, *v130, *v131, *v132, *v134, *v135,
        *v137, *v138, *v164, *v165, *v168, *v170, *v181, *v184, *v187, *v203, *v204, *v206, *v209, *v211,
        *v216, *v217, *v220, *v221, *v222, *v225, *v242, *v243, *v244, *v246, *v248, *v249, *v251, *v253,
        *v256, *v257, *v260, *v261, *v262, *v264, *v266, *v267, *v269, *v271, *v275;
    v256_t v10, v21, v22, v23, v24, v31, v51, v55, v59, v63, v81, v86, v88, v90, v92, v102, v104, v106,
        v108, v159, v166, v167, v169, v171, v183, v188, v189, v191, v195, v199, v207, v208, v210, v212,
        v219, v226, v227, v228, v229, v230, v232, v236, v240, v245, v247, v250, v252, v263, v265, v268,
        v270;
    uint32_t v12, v14, v15, v16, v34, v36, v37, v38, v46;
    int32_t v25, v66, v109, v173, v190, v213, v231, v272;
    uint128_t v28, v75, v114, v177, v196, v197, v198, v237, v238, v239, v274;
    struct s_1412f2bd0_41 *v43;
    uint8_t v71, v175;
    struct s_1412f2bd0_44 *v78;
    struct s_1412f2bd0_46 *v82;
    struct s_1412f2bd0_45 *v98;
    struct s_1412f2bd0_47 *v113;
    float v119, v120, v126, v128, v136, v140, v141, v145, v146, v149, v150, v178;
    struct s_1412f2bd0_0 *v121, *v139, *v142, *v143, *v154, *v155, *v179, *v180, *v218;
    struct s_14484c8a0_0 *v133;
    struct s_1412f2bd0_33 *v172;
    struct s_1412f2bd0_36 *v176;
    bool v200;
    struct s_1412f2bd0_38 *v241;
    struct s_1412f2bd0_37 *v259;
    uint8_t local_4c8[208];
    uint8_t local_3f8[72];
    uint8_t local_2b0[12];
    uint8_t local_298[64];
    uint8_t local_258[64];
    uint8_t local_218[64];
    uint8_t local_1d8[64];
    uint8_t local_198[282];
    uint16_t local_7e;
    uint8_t local_7c[29];
    uint8_t local_58[12];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 31152) {
        v2 = a2;
        do {
            *(ptr_u *)&local_4c8[176] = a2;
            v3 = v1 / 1888;
            if (a3 < 1) {
                v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)&local_4c8[48] = v1 / 944;
                *(uint64_u *)&local_4c8[176] = v4 + 5192;
                v5 = (void *)a1 + v3 * 944;
                v6 = v5 - 872;
                v7 = v5 - 108;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + v8 * 944;
                    v10 = *(v256_u *)v9;
                    *(v256_u *)&local_3f8[32] = *(v256_u *)(v9 + 32);
                    *(v256_u *)local_3f8 = v10;
                    *(uint64_u *)&local_3f8[64] = 32;
                    v11 = v9 + 64;
                    v12 = *(uint32_u *)v11;
                    v13 = v9 + 68;
                    v14 = *(uint32_u *)v13;
                    if (((v12 > 32) | (v14 == 0)) != 0) {
                        v15 = v12;
                        v16 = v14;
                    } else {
                        if (v14 >= 33) {
                            *(uint32_u *)&local_3f8[64] = v14;
                        }
                        v17 = 0;
                        do {
                            v18 = (uint64_t)local_4c8 + v17;
                            v19 = v18 + 280;
                            *(uint32_u *)v19 = 0;
                            v20 = v6 + v17;
                            *(uint32_u *)v19 = *(uint32_u *)v20;
                            *(uint32_u *)(v18 + 284) = *(uint32_u *)(v20 + 4);
                            v17 = v17 + 8;
                        } while ((uint64_t)v20 + 8 != (uint64_t)v9 + ((uint64_t)v14 << 3) + 72);
                        v15 = *(uint32_u *)v11;
                        v16 = *(uint32_u *)v13;
                    }
                    *(uint32_u *)&local_3f8[64] = v15;
                    *(uint32_u *)&local_3f8[68] = v16;
                    *(uint64_u *)v11 = 32;
                    *(uint32_u *)&local_2b0[8] = *(uint32_u *)(v9 + 336);
                    *(uint64_u *)local_2b0 = *(uint64_u *)(v9 + 328);
                    v21 = *(v256_u *)(v9 + 352);
                    *(v256_u *)&local_298[32] = *(v256_u *)(v9 + 384);
                    *(v256_u *)local_298 = v21;
                    v22 = *(v256_u *)(v9 + 416);
                    *(v256_u *)&local_258[32] = *(v256_u *)(v9 + 448);
                    *(v256_u *)local_258 = v22;
                    v23 = *(v256_u *)(v9 + 480);
                    *(v256_u *)&local_218[32] = *(v256_u *)(v9 + 512);
                    *(v256_u *)local_218 = v23;
                    v24 = *(v256_u *)(v9 + 544);
                    *(v256_u *)&local_1d8[32] = *(v256_u *)(v9 + 576);
                    *(v256_u *)local_1d8 = v24;
                    memcpy(local_198, v9 + 608, 228);
                    v25 = *(uint32_u *)(v9 + 876);
                    *(uint32_u *)&local_198[268] = v25;
                    if (v25 != 0) {
                        v26 = 0;
                        do {
                            *(uint32_u *)(local_4c8 + v26 + 1044) = *(uint32_u *)(v7 + v26);
                            v26 = v26 + 4;
                        } while ((uint64_t)((int64_t)v25 << 2) != v26);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v27 = *(uint64_u *)*(uint64_u *)&local_4c8[176];
                    if (v27 == 0) {
                        *(uint64_u *)&local_198[272] = 0;
                    }
                    *(uint64_u *)&local_198[272] = *(uint64_u *)(v9 + 880);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v27 = *(uint64_u *)*(uint64_u *)&local_4c8[176];
                    }
                    if (v27 == 0) {
                        *(uint8_t *)&local_198[280] = 0;
                    }
                    *(uint8_t *)&local_198[280] = *(uint8_t *)(v9 + 888);
                    *(uint8_t *)&local_198[281] = *(uint8_t *)(v9 + 889);
                    sub_14520fcb0(&local_7e, v9 + 890);
                    v28 = *(uint128_u *)(v9 + 892);
                    v29 = *(uint64_u *)&local_4c8[48];
                    *(uint128_u *)&local_7c[13] = *(uint128_u *)(v9 + 905);
                    *(uint128_u *)local_7c = v28;
                    *(uint64_u *)local_58 = *(uint64_u *)(v9 + 928);
                    *(uint32_u *)&local_58[8] = *(uint32_u *)(v9 + 936);
                    sub_14484bf20(a1, v8, v29, local_3f8);
                    sub_144de1380(&local_7e);
                    if (v3 > 1) {
                        v3 = v8;
                        v6 = v6 - 944;
                        v7 = v7 - 944;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)v2 - (uint64_t)a1) < 945) {
                    return;
                }
                *(ptr_u *)&local_4c8[88] = local_298;
                *(ptr_u *)&local_4c8[80] = local_198;
                *(ptr_u *)&local_4c8[40] = local_2b0;
                *(ptr_u *)&local_4c8[120] = local_7c;
                *(ptr_u *)&local_4c8[112] = local_58;
                *(ptr_u *)&local_4c8[104] = (void *)a1 + 416;
                *(ptr_u *)&local_4c8[72] = (void *)a1 + 328;
                *(ptr_u *)&local_4c8[64] = (void *)a1 + 352;
                *(ptr_u *)&local_4c8[168] = (void *)a1 + 544;
                *(ptr_u *)&local_4c8[56] = (void *)a1 + 608;
                *(ptr_u *)&local_4c8[160] = (void *)a1 + 892;
                *(ptr_u *)&local_4c8[152] = (void *)a1 + 928;
                *(ptr_u *)&local_4c8[144] = local_258;
                *(ptr_u *)&local_4c8[136] = local_218;
                *(ptr_u *)&local_4c8[128] = local_1d8;
                *(ptr_u *)&local_4c8[96] = (void *)a1 + 480;
                do {
                    v30 = (void *)v2 - 944;
                    v31 = *(v256_u *)v30;
                    v32 = (void *)v2 - 912;
                    *(v256_u *)&local_3f8[32] = *(v256_u *)v32;
                    *(v256_u *)local_3f8 = v31;
                    *(uint64_u *)&local_3f8[64] = 32;
                    v33 = (void *)v2 - 876;
                    v34 = *(uint32_u *)v33;
                    v35 = (void *)v2 - 880;
                    v36 = *(uint32_u *)v35;
                    if (((v36 > 32) | (v34 == 0)) != 0) {
                        v37 = v36;
                        v38 = v34;
                    } else {
                        if (v34 >= 33) {
                            *(uint32_u *)&local_3f8[64] = v34;
                        }
                        v39 = 0;
                        do {
                            v40 = (uint64_t)local_4c8 + v39;
                            v41 = v40 + 280;
                            *(uint32_u *)v41 = 0;
                            v42 = (void *)v2 + v39;
                            *(uint32_u *)v41 = *(uint32_u *)(v42 - 872);
                            *(uint32_u *)(v40 + 284) = *(uint32_u *)(v42 - 868);
                            v39 = v39 + 8;
                        } while ((uint64_t)v42 - 864 != (uint64_t)v2 + ((uint64_t)v34 << 3) - 872);
                        v37 = *(uint32_u *)v35;
                        v38 = *(uint32_u *)v33;
                    }
                    *(uint32_u *)&local_3f8[64] = v37;
                    *(uint32_u *)&local_3f8[68] = v38;
                    *(uint64_u *)v35 = 32;
                    v43 = *(ptr_u *)&local_4c8[40];
                    v44 = (void *)v2 - 336;
                    v45 = (void *)v2 - 608;
                    v46 = *(uint32_u *)v45;
                    *(ptr_u *)&local_4c8[48] = v44;
                    v43->f0x8_32 = v46;
                    v47 = (void *)v2 - 616;
                    v43->f0x0_64 = *(uint64_u *)v47;
                    v48 = *(ptr_u *)&local_4c8[88];
                    v49 = *(ptr_u *)&local_4c8[80];
                    v50 = (void *)v2 - 592;
                    v51 = *(v256_u *)v50;
                    v52 = (void *)v2 - 560;
                    *(v256_u *)(v48 + 32) = *(v256_u *)v52;
                    *(v256_u *)v48 = v51;
                    v53 = *(ptr_u *)&local_4c8[144];
                    v54 = (void *)v2 - 528;
                    v55 = *(v256_u *)v54;
                    v56 = (void *)v2 - 496;
                    *(v256_u *)(v53 + 32) = *(v256_u *)v56;
                    *(v256_u *)v53 = v55;
                    v57 = *(ptr_u *)&local_4c8[136];
                    v58 = (void *)v2 - 464;
                    v59 = *(v256_u *)v58;
                    v60 = (void *)v2 - 432;
                    *(v256_u *)(v57 + 32) = *(v256_u *)v60;
                    *(v256_u *)v57 = v59;
                    v61 = *(ptr_u *)&local_4c8[128];
                    v62 = (void *)v2 - 400;
                    v63 = *(v256_u *)v62;
                    v64 = (void *)v2 - 368;
                    *(v256_u *)(v61 + 32) = *(v256_u *)v64;
                    *(v256_u *)v61 = v63;
                    memcpy(v49, v44, 228);
                    v65 = (void *)v2 - 68;
                    v66 = *(uint32_u *)v65;
                    *(uint32_u *)&local_198[268] = v66;
                    if (v66 != 0) {
                        v67 = 0;
                        do {
                            *(uint32_u *)(local_4c8 + v67 + 1044) = *(uint32_u *)((void *)v2 + v67 - 108);
                            v67 = v67 + 4;
                        } while ((uint64_t)((int64_t)v66 << 2) != v67);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v68 = *(uint64_u *)*(uint64_u *)&local_4c8[176];
                    if (v68 == 0) {
                        *(uint64_u *)&local_198[272] = 0;
                    }
                    v69 = (void *)v2 - 64;
                    *(uint64_u *)&local_198[272] = *(uint64_u *)v69;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v68 = *(uint64_u *)*(uint64_u *)&local_4c8[176];
                    }
                    if (v68 == 0) {
                        *(uint8_t *)&local_198[280] = 0;
                    }
                    v70 = (void *)v2 - 56;
                    v71 = *(uint8_t *)v70;
                    v72 = (void *)v2 - 54;
                    *(ptr_u *)&local_4c8[32] = v72;
                    *(uint8_t *)&local_198[280] = v71;
                    v73 = (void *)v2 - 55;
                    *(uint8_t *)&local_198[281] = *(uint8_t *)v73;
                    sub_14520fcb0(&local_7e, v72);
                    v74 = (void *)v2 - 52;
                    v75 = *(uint128_u *)v74;
                    v76 = (void *)v2 - 39;
                    v77 = *(ptr_u *)&local_4c8[120];
                    v78 = *(ptr_u *)&local_4c8[112];
                    *(uint128_u *)(v77 + 13) = *(uint128_u *)v76;
                    *(uint128_u *)v77 = v75;
                    v79 = (void *)v2 - 8;
                    v78->f0x8_32 = *(uint32_u *)v79;
                    v80 = (void *)v2 - 16;
                    v78->f0x0_64 = *(uint64_u *)v80;
                    v81 = *(v256_u *)a1;
                    *(v256_u *)v32 = *(v256_u *)((void *)a1 + 32);
                    *(v256_u *)v30 = v81;
                    if ((void *)v30 == a1) {
                        v82 = *(ptr_u *)&local_4c8[72];
                        v83 = *(ptr_u *)&local_4c8[56];
                        *(uint32_u *)v45 = v82->f0x8_32;
                        v84 = *(ptr_u *)&local_4c8[64];
                        *(uint64_u *)v47 = v82->f0x0_64;
                        v85 = *(ptr_u *)&local_4c8[104];
                        v86 = *(v256_u *)v84;
                        v87 = *(ptr_u *)&local_4c8[48];
                        *(v256_u *)v52 = *(v256_u *)(v84 + 32);
                        *(v256_u *)v50 = v86;
                        v88 = *(v256_u *)v85;
                        v89 = *(ptr_u *)&local_4c8[96];
                        *(v256_u *)v56 = *(v256_u *)(v85 + 32);
                        *(v256_u *)v54 = v88;
                        v90 = *(v256_u *)v89;
                        v91 = *(ptr_u *)&local_4c8[168];
                        *(v256_u *)v60 = *(v256_u *)(v89 + 32);
                        *(v256_u *)v58 = v90;
                        v92 = *(v256_u *)v91;
                        *(v256_u *)v64 = *(v256_u *)(v91 + 32);
                        *(v256_u *)v62 = v92;
                        memcpy(v87, v83, 228);
                    } else {
                        *(uint64_u *)v35 = 32;
                        v93 = a1->f0x40_64;
                        if ((((uint32_t)v93 > 32) | ((uint32_t)(v93 >> 32) == 0)) == 0) {
                            if ((uint32_t)(v93 >> 32) > 32) {
                                *(uint32_u *)v35 = (uint32_t)(v93 >> 32);
                            }
                            v94 = 0;
                            do {
                                v95 = (void *)v2 + v94;
                                v96 = v95 - 872;
                                *(uint32_u *)v96 = 0;
                                v97 = (void *)a1 + v94;
                                *(uint32_u *)v96 = *(uint32_u *)(v97 + 72);
                                *(uint32_u *)(v95 - 868) = *(uint32_u *)(v97 + 76);
                                v94 = v94 + 8;
                            } while ((uint64_t)(uint32_t)(v93 >> 32) << 3 != v94);
                            v93 = a1->f0x40_64;
                        }
                        v98 = *(ptr_u *)&local_4c8[72];
                        *(uint64_u *)v35 = v93;
                        a1->f0x40_64 = 32;
                        v99 = *(ptr_u *)&local_4c8[56];
                        *(uint32_u *)v45 = v98->f0x8_32;
                        v100 = *(ptr_u *)&local_4c8[64];
                        *(uint64_u *)v47 = v98->f0x0_64;
                        v101 = *(ptr_u *)&local_4c8[104];
                        v102 = *(v256_u *)v100;
                        v103 = *(ptr_u *)&local_4c8[48];
                        *(v256_u *)v52 = *(v256_u *)(v100 + 32);
                        *(v256_u *)v50 = v102;
                        v104 = *(v256_u *)v101;
                        v105 = *(ptr_u *)&local_4c8[96];
                        *(v256_u *)v56 = *(v256_u *)(v101 + 32);
                        *(v256_u *)v54 = v104;
                        v106 = *(v256_u *)v105;
                        v107 = *(ptr_u *)&local_4c8[168];
                        *(v256_u *)v60 = *(v256_u *)(v105 + 32);
                        *(v256_u *)v58 = v106;
                        v108 = *(v256_u *)v107;
                        *(v256_u *)v64 = *(v256_u *)(v107 + 32);
                        *(v256_u *)v62 = v108;
                        memcpy(v103, v99, 228);
                        v109 = a1->f0x36c_32;
                        *(uint32_u *)v65 = v109;
                        if (v109 == 0) goto continue_1412f46cb;
                        v110 = 0;
                        do {
                            *(uint32_u *)((void *)v2 + v110 - 108) = *(uint32_u *)((void *)a1 + v110 + 836);
                            v110 = v110 + 4;
                        } while ((uint64_t)((int64_t)v109 << 2) != v110);
                    }
                continue_1412f46cb:
                    v111 = *(ptr_u *)&local_4c8[32];
                    *(uint64_u *)v69 = a1->f0x370_64;
                    *(uint8_t *)v70 = a1->f0x378_8;
                    *(uint8_t *)v73 = a1->f0x379_8;
                    sub_144fb9a80(v111, a1->f0x37a_16);
                    v112 = *(ptr_u *)&local_4c8[160];
                    v113 = *(ptr_u *)&local_4c8[152];
                    v114 = *(uint128_u *)v112;
                    *(uint128_u *)v76 = *(uint128_u *)(v112 + 13);
                    *(uint128_u *)v74 = v114;
                    v115 = (uint64_t)v30 - (uint64_t)a1;
                    *(uint64_u *)v80 = v113->f0x0_64;
                    *(uint32_u *)v79 = v113->f0x8_32;
                    sub_14484bf20(a1, 0, (v115 >> 4) * -3751880150584993549, local_3f8);
                    sub_144de1380(&local_7e);
                    v2 = v30;
                } while (v115 > 944);
                return;
            }
            v116 = v3 * 944;
            v117 = (void *)v2 - 944;
            *(uint64_u *)&local_4c8[48] = a3;
            v118 = (uint64_t)v117 - (uint64_t)a1;
            a2 = (void *)a1 + v116;
            if ((int64_t)v118 < 37761) {
                v119 = a2->f0x14c_f32;
                if (!(v119 > a1->f0x14c_f32)) {
                    v120 = v119;
                } else {
                    sub_14484c8a0(a2, a1);
                    v120 = a2->f0x14c_f32;
                }
                if (*(float_u *)((void *)v2 - 612) > v120) {
                    sub_14484c8a0(v117, a2);
                    if (a2->f0x14c_f32 > a1->f0x14c_f32) {
                        v121 = a1;
                        sub_14484c8a0(a2, v121);
                    }
                }
            } else {
                v122 = ((v118 >> 4) * 0xcbeea4e1a08ad8f3 + 1) >> 3;
                v123 = v122 * 944;
                v124 = (void *)a1 + v123;
                v125 = v124 + 332;
                v126 = *(float_u *)v125;
                if (v126 > a1->f0x14c_f32) {
                    sub_14484c8a0(v124, a1);
                    v126 = *(float_u *)v125;
                }
                *(ptr_u *)&local_4c8[40] = v117;
                v127 = (void *)a1 + v122 * 1888;
                if (*(float_u *)(v127 + 332) > v126) {
                    sub_14484c8a0(v127, v124);
                    if (*(float_u *)v125 > a1->f0x14c_f32) {
                        sub_14484c8a0(v124, a1);
                    }
                }
                *(ptr_u *)&local_4c8[32] = v124;
                v128 = a2->f0x14c_f32;
                v129 = v122 * 0xfffffffffffffc50;
                v130 = (void *)a2 + v129;
                v131 = v130 + 332;
                if (v128 > *(float_u *)v131) {
                    sub_14484c8a0(a2, v130);
                    v128 = a2->f0x14c_f32;
                }
                v132 = (void *)a2 + v123;
                if (*(float_u *)(v132 + 332) > v128) {
                    sub_14484c8a0(v132, a2);
                    if (a2->f0x14c_f32 > *(float_u *)v131) {
                        sub_14484c8a0(a2, v130);
                    }
                }
                v133 = *(ptr_u *)&local_4c8[40];
                v134 = (void *)v133 + v129;
                v135 = v134 + 332;
                v136 = *(float_u *)v135;
                v137 = (void *)v133 + v122 * 0xfffffffffffff8a0;
                v138 = v137 + 332;
                if (v136 > *(float_u *)v138) {
                    sub_14484c8a0(v134, v137);
                    v136 = *(float_u *)v135;
                }
                v139 = *(ptr_u *)&local_4c8[32];
                if (*(float_u *)((void *)v2 - 612) > v136) {
                    sub_14484c8a0(v133, v134);
                    if (*(float_u *)v135 > *(float_u *)v138) {
                        sub_14484c8a0(v134, v137);
                    }
                }
                v140 = a2->f0x14c_f32;
                if (!(v140 > v139->f0x14c_f32)) {
                    v141 = v140;
                } else {
                    sub_14484c8a0(a2, v139);
                    v141 = a2->f0x14c_f32;
                }
                if (*(float_u *)v135 > v141) {
                    sub_14484c8a0(v134, a2);
                    if (a2->f0x14c_f32 > v139->f0x14c_f32) {
                        sub_14484c8a0(a2, v139);
                    }
                }
            }
            while ((uint64_t)a2 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)a2 - 612), a2->f0x14c_f32)) break;
                a2 = (void *)a2 - 944;
            }
            v142 = (void *)a1 + 944 + v116;
            while ((uint64_t)v142 < (uint64_t)v2) {
                if (f32_lessgreater(v142->f0x14c_f32, a2->f0x14c_f32)) break;
                v142 = (void *)v142 + 944;
            }
            v143 = v142;
            v144 = a2;
            for (;;) {
                if ((uint64_t)v142 < (uint64_t)v2) {
                    v145 = a2->f0x14c_f32;
                    v146 = v142->f0x14c_f32;
                    if (!(v145 > v146)) {
                        if (v146 > v145) goto L_b42;
                        if (v142 != v143) {
                            sub_14484c8a0(v143, v142);
                        }
                        v143 = (void *)v143 + 944;
                    }
                    v142 = (void *)v142 + 944;
                    continue;
                }
            L_b42:
                if ((uint64_t)v144 <= (uint64_t)a1) {
                    v147 = v144;
                } else {
                    v148 = (void *)v144 - 944;
                    for (;;) {
                        v149 = v148->f0x14c_f32;
                        v150 = a2->f0x14c_f32;
                        if (v149 > v150) goto continue_b49;
                        v147 = (void *)v148 + 944;
                        if (v150 > v149) break;
                        v151 = (void *)a2 - 944;
                        if (v147 != a2) {
                            sub_14484c8a0(v151, v148);
                        }
                        a2 = v151;
                    continue_b49:
                        if ((uint64_t)v148 <= (uint64_t)a1) {
                            v147 = v148;
                            break;
                        }
                        v148 = (void *)v148 - 944;
                    }
                }
                if ((void *)v142 == v2 && (void *)v147 == a1) break;
                if ((void *)v147 == a1) {
                    if (v143 != v142) {
                        sub_14484c8a0(a2, v143);
                    }
                    sub_14484c8a0(a2, v142);
                    v142 = (void *)v142 + 944;
                    a2 = (void *)a2 + 944;
                    v143 = (void *)v143 + 944;
                    v144 = v147;
                } else {
                    v144 = (void *)v147 - 944;
                    if ((void *)v142 == v2) {
                        v152 = (void *)a2 - 944;
                        if (v147 != a2) {
                            sub_14484c8a0(v144, v152);
                        }
                        v143 = (void *)v143 - 944;
                        sub_14484c8a0(v152, v143);
                        a2 = v152;
                    } else {
                        sub_14484c8a0(v142, v144);
                        v142 = (void *)v142 + 944;
                    }
                }
            }
            v153 = *(uint64_u *)&local_4c8[48];
            a3 = (v153 >> 2) + (v153 >> 1);
            if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_4c8[176] - (uint64_t)v143)) {
                sub_1412f2bd0(v143, v2, a3);
                v2 = a2;
                v143 = a1;
            } else {
                sub_1412f2bd0(a1, a2, a3);
                a2 = v2;
                a1 = v143;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 31151);
        a1 = v143;
        a2 = v2;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v154 = (void *)a1 + 944;
    if ((void *)v154 == a2) {
        return;
    }
    *(ptr_u *)&local_4c8[48] = a2;
    *(ptr_u *)&local_4c8[144] = (void *)a1 + 352;
    *(ptr_u *)&local_4c8[136] = (void *)a1 + 608;
    *(ptr_u *)&local_4c8[152] = (void *)a1 + 328;
    *(ptr_u *)&local_4c8[40] = local_258;
    *(ptr_u *)&local_4c8[88] = local_218;
    *(ptr_u *)&local_4c8[72] = local_2b0;
    *(ptr_u *)&local_4c8[64] = local_298;
    *(ptr_u *)&local_4c8[56] = local_198;
    *(ptr_u *)&local_4c8[80] = local_1d8;
    *(ptr_u *)&local_4c8[128] = (void *)a1 + 416;
    *(ptr_u *)&local_4c8[104] = (void *)a1 + 480;
    *(ptr_u *)&local_4c8[96] = (void *)a1 + 544;
    *(ptr_u *)&local_4c8[120] = (void *)a1 + 1020;
    *(ptr_u *)&local_4c8[112] = (void *)a1 + 1780;
    *(v256_u *)&local_4c8[176] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v155 = a1;
    v156 = (uint64_t)local_198;
    v157 = (uint64_t)local_2b0;
    v158 = (uint64_t)local_298;
    do {
        v159 = *(v256_u *)v154;
        *(v256_u *)&local_3f8[32] = *(v256_u *)((void *)v154 + 32);
        *(v256_u *)local_3f8 = v159;
        *(uint64_u *)&local_3f8[64] = 32;
        v160 = v155->f0x3f0_64;
        if ((((uint32_t)v160 > 32) | ((uint32_t)(v160 >> 32) == 0)) == 0) {
            if ((uint32_t)(v160 >> 32) >= 33) {
                *(uint32_u *)&local_3f8[64] = (uint32_t)(v160 >> 32);
            }
            v161 = 0;
            do {
                v162 = (uint64_t)local_4c8 + v161;
                v163 = v162 + 280;
                *(uint32_u *)v163 = 0;
                v164 = (void *)v155 + v161;
                *(uint32_u *)v163 = *(uint32_u *)(v164 + 1016);
                *(uint32_u *)(v162 + 284) = *(uint32_u *)(v164 + 1020);
                v161 = v161 + 8;
            } while ((uint64_t)v164 + 1024 != (uint64_t)v155 + ((uint64_t)(uint32_t)(v160 >> 32) << 3) + 1016);
            v160 = v155->f0x3f0_64;
        }
        *(uint64_u *)&local_3f8[64] = v160;
        v155->f0x3f0_64 = 32;
        *(ptr_u *)&local_4c8[32] = v155;
        *(uint32_u *)(v157 + 8) = v155->f0x500_32;
        *(uint64_u *)v157 = v155->f0x4f8_64;
        v165 = *(ptr_u *)&local_4c8[40];
        v166 = *(v256_u *)((void *)v155 + 1296);
        *(v256_u *)(v158 + 32) = *(v256_u *)((void *)v155 + 1328);
        *(v256_u *)v158 = v166;
        v167 = *(v256_u *)((void *)v155 + 1360);
        *(v256_u *)(v165 + 32) = *(v256_u *)((void *)v155 + 1392);
        *(v256_u *)v165 = v167;
        v168 = *(ptr_u *)&local_4c8[88];
        v169 = *(v256_u *)((void *)v155 + 1424);
        *(v256_u *)(v168 + 32) = *(v256_u *)((void *)v155 + 1456);
        *(v256_u *)v168 = v169;
        v170 = *(ptr_u *)&local_4c8[80];
        v171 = *(v256_u *)((void *)v155 + 1488);
        *(v256_u *)(v170 + 32) = *(v256_u *)((void *)v155 + 1520);
        *(v256_u *)v170 = v171;
        memcpy(v156, (void *)v155 + 1552, 228);
        v172 = *(ptr_u *)&local_4c8[32];
        v173 = v172->f0x71c_32;
        *(uint32_u *)&local_198[268] = v173;
        if (v173 != 0) {
            v174 = 0;
            do {
                *(uint32_u *)(local_4c8 + v174 + 1044) = *(uint32_u *)((void *)v172 + v174 + 1780);
                v174 = v174 + 4;
            } while ((uint64_t)((int64_t)v173 << 2) != v174);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v172 = *(ptr_u *)&local_4c8[32];
            v175 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_198[272] = v172->f0x720_64;
            if (v175 == 0) {
                sub_1455db994();
                v172 = *(ptr_u *)&local_4c8[32];
            }
        } else {
            *(uint64_u *)&local_198[272] = v172->f0x720_64;
        }
        *(uint8_t *)&local_198[280] = v172->f0x728_8;
        *(uint8_t *)&local_198[281] = v172->f0x729_8;
        sub_14520fcb0(&local_7e, (void *)v172 + 1834);
        v176 = *(ptr_u *)&local_4c8[32];
        v177 = *(uint128_u *)((void *)v176 + 1836);
        *(uint128_u *)&local_7c[13] = *(uint128_u *)((void *)v176 + 1849);
        *(uint128_u *)local_7c = v177;
        *(uint32_u *)&local_58[8] = v176->f0x758_32;
        *(uint64_u *)local_58 = v176->f0x750_64;
        v178 = *(float_u *)&local_2b0[4];
        if (!(v178 > a1->f0x14c_f32)) {
            if (!(v178 > *(float_u *)((void *)v154 - 612))) {
                v179 = v154;
            } else {
                v180 = v154;
                v181 = *(ptr_u *)&local_4c8[120];
                v182 = *(uint64_u *)&local_4c8[112];
                for (;;) {
                    v179 = (void *)v180 - 944;
                    v183 = *(v256_u *)v179;
                    *(v256_u *)((void *)v180 + 32) = *(v256_u *)((void *)v180 - 912);
                    *(v256_u *)v180 = v183;
                    v180->f0x40_64 = 32;
                    v184 = (void *)v180 - 880;
                    v185 = *(uint64_u *)v184;
                    if ((((uint32_t)v185 > 32) | ((uint32_t)(v185 >> 32) == 0)) == 0) {
                        if ((uint32_t)(v185 >> 32) > 32) {
                            v180->f0x40_32 = (uint32_t)(v185 >> 32);
                        }
                        v186 = 0;
                        do {
                            v187 = v181 + v186;
                            *(uint32_u *)(v187 - 4) = *(uint32_u *)(v187 - 948);
                            *(uint32_u *)v187 = *(uint32_u *)(v187 - 944);
                            v186 = v186 + 8;
                        } while ((uint64_t)(uint32_t)(v185 >> 32) << 3 != v186);
                        v185 = *(uint64_u *)v184;
                    }
                    v180->f0x40_64 = v185;
                    *(uint64_u *)v184 = 32;
                    v180->f0x148_64 = *(uint64_u *)((void *)v180 - 616);
                    v180->f0x150_32 = *(uint32_u *)((void *)v180 - 608);
                    *(v256_u *)((void *)v180 + 352) = *(v256_u *)((void *)v180 - 592);
                    *(v256_u *)((void *)v180 + 384) = *(v256_u *)((void *)v180 - 560);
                    *(v256_u *)((void *)v180 + 416) = *(v256_u *)((void *)v180 - 528);
                    *(v256_u *)((void *)v180 + 448) = *(v256_u *)((void *)v180 - 496);
                    *(v256_u *)((void *)v180 + 480) = *(v256_u *)((void *)v180 - 464);
                    *(v256_u *)((void *)v180 + 512) = *(v256_u *)((void *)v180 - 432);
                    v188 = *(v256_u *)((void *)v180 - 400);
                    *(v256_u *)((void *)v180 + 576) = *(v256_u *)((void *)v180 - 368);
                    *(v256_u *)((void *)v180 + 544) = v188;
                    memcpy((void *)v180 + 608, (void *)v180 - 336, 228);
                    v189 = *(v256_u *)&local_4c8[176];
                    v190 = *(uint32_u *)((void *)v180 - 68);
                    v191 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                    v180->f0x36c_32 = v190;
                    if (v190 == 0) goto continue_1412f389e;
                    v192 = (int64_t)v190 + 4611686018427387903;
                    v193 = v192 & 0x3fffffffffffffff;
                    v194 = 0;
                    do {
                        v195 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v194), zext256_64(v194), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v189), or256(v_shuffle64x4(zext256_64(v193), zext256_64(v193), 0, 0, 0, 0), v189)), v_eq32x8(v191, v191));
                        v196 = ((uint128_t)v_truncsats32to16x4(extract128_256(v195, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v195));
                        __unknown("unlifted vpmaskmovd mem=read",   v194,   v182,   v196,   &v197);
                        __unknown("unlifted vpmaskmovd mem=rw",   v194,   v182,   v196,   v197);
                        v194 = v194 + 4;
                    } while (v193 - ((uint32_t)v192 & 3) + 4 != v194);
                continue_1412f389e:
                    v180->f0x370_64 = *(uint64_u *)((void *)v180 - 64);
                    v180->f0x378_16 = *(uint16_u *)((void *)v180 - 56);
                    sub_144fb9a80((void *)v180 + 890, *(uint16_u *)((void *)v180 - 54));
                    v198 = *(uint128_u *)((void *)v180 - 39);
                    *(uint128_u *)((void *)v180 + 892) = *(uint128_u *)((void *)v180 - 52);
                    *(uint128_u *)((void *)v180 + 905) = v198;
                    v180->f0x3a8_32 = *(uint32_u *)((void *)v180 - 8);
                    v180->f0x3a0_64 = *(uint64_u *)((void *)v180 - 16);
                    if (*(float_u *)&local_2b0[4] > *(float_u *)((void *)v180 - 1556)) {
                        v180 = v179;
                        v181 = v181 - 944;
                        v182 = v182 - 944;
                    } else {
                        break;
                    }
                }
            }
            v199 = *(v256_u *)local_3f8;
            v157 = *(uint64_u *)&local_4c8[72];
            v158 = *(uint64_u *)&local_4c8[64];
            v156 = *(uint64_u *)&local_4c8[56];
            *(v256_u *)((void *)v179 + 32) = *(v256_u *)&local_3f8[32];
            *(v256_u *)v179 = v199;
            v200 = (void *)local_3f8 == v179;
            if (!v200) {
                v179->f0x40_64 = 32;
                v201 = *(uint64_u *)&local_3f8[64];
                if ((((uint32_t)v201 > 32) | ((uint32_t)(v201 >> 32) == 0)) == 0) {
                    if ((uint32_t)(v201 >> 32) > 32) {
                        v179->f0x40_32 = (uint32_t)(v201 >> 32);
                    }
                    v202 = 0;
                    do {
                        v203 = (void *)v179 + v202;
                        v204 = v203 + 72;
                        *(uint32_u *)v204 = 0;
                        v205 = (uint64_t)local_4c8 + v202;
                        *(uint32_u *)v204 = *(uint32_u *)(v205 + 280);
                        *(uint32_u *)(v203 + 76) = *(uint32_u *)(v205 + 284);
                        v202 = v202 + 8;
                    } while ((uint64_t)(uint32_t)(v201 >> 32) << 3 != v202);
                    v201 = *(uint64_u *)&local_3f8[64];
                }
                v179->f0x40_64 = v201;
                *(uint64_u *)&local_3f8[64] = 32;
            }
            v179->f0x150_32 = *(uint32_u *)(v157 + 8);
            v179->f0x148_64 = *(uint64_u *)v157;
            v206 = *(ptr_u *)&local_4c8[40];
            v207 = *(v256_u *)v158;
            *(v256_u *)((void *)v179 + 384) = *(v256_u *)(v158 + 32);
            *(v256_u *)((void *)v179 + 352) = v207;
            v208 = *(v256_u *)v206;
            v209 = *(ptr_u *)&local_4c8[88];
            *(v256_u *)((void *)v179 + 448) = *(v256_u *)(v206 + 32);
            *(v256_u *)((void *)v179 + 416) = v208;
            v210 = *(v256_u *)v209;
            v211 = *(ptr_u *)&local_4c8[80];
            *(v256_u *)((void *)v179 + 512) = *(v256_u *)(v209 + 32);
            *(v256_u *)((void *)v179 + 480) = v210;
            v212 = *(v256_u *)(v211 + 32);
            *(v256_u *)((void *)v179 + 544) = *(v256_u *)v211;
            *(v256_u *)((void *)v179 + 576) = v212;
            memcpy((void *)v179 + 608, v156, 228);
            if (!v200) {
                v213 = *(uint32_u *)&local_198[268];
                v179->f0x36c_32 = v213;
                if (v213 != 0) {
                    v214 = 0;
                    do {
                        *(uint32_u *)((void *)v179 + v214 + 836) = *(uint32_u *)(local_4c8 + v214 + 1044);
                        v214 = v214 + 4;
                    } while ((uint64_t)((int64_t)v213 << 2) != v214);
                }
            }
            v179->f0x370_64 = *(uint64_u *)&local_198[272];
            v179->f0x378_8 = *(uint8_t *)&local_198[280];
            v179->f0x379_8 = *(uint8_t *)&local_198[281];
        } else {
            v215 = *(uint64_u *)&local_4c8[112];
            v216 = *(ptr_u *)&local_4c8[120];
            *(ptr_u *)&local_4c8[160] = v154;
            v217 = (void *)v176 + 1888;
            do {
                v218 = (void *)v154 - 944;
                v219 = *(v256_u *)v218;
                *(v256_u *)(v217 - 912) = *(v256_u *)((void *)v154 - 912);
                v220 = v217 - 944;
                *(v256_u *)v220 = v219;
                v221 = v217 - 880;
                *(uint64_u *)v221 = 32;
                v222 = (void *)v154 - 880;
                v223 = *(uint64_u *)v222;
                if ((((uint32_t)v223 > 32) | ((uint32_t)(v223 >> 32) == 0)) == 0) {
                    if ((uint32_t)(v223 >> 32) > 32) {
                        *(uint32_u *)v221 = (uint32_t)(v223 >> 32);
                    }
                    v224 = 0;
                    do {
                        v225 = v216 + v224;
                        *(uint32_u *)(v225 - 4) = *(uint32_u *)(v225 - 948);
                        *(uint32_u *)v225 = *(uint32_u *)(v225 - 944);
                        v224 = v224 + 8;
                    } while ((uint64_t)(uint32_t)(v223 >> 32) << 3 != v224);
                    v223 = *(uint64_u *)v222;
                }
                *(uint64_u *)v221 = v223;
                *(uint64_u *)v222 = 32;
                *(uint32_u *)(v217 - 608) = *(uint32_u *)((void *)v154 - 608);
                *(uint64_u *)(v217 - 616) = *(uint64_u *)((void *)v154 - 616);
                v226 = *(v256_u *)((void *)v154 - 592);
                *(v256_u *)(v217 - 560) = *(v256_u *)((void *)v154 - 560);
                *(v256_u *)(v217 - 592) = v226;
                v227 = *(v256_u *)((void *)v154 - 528);
                *(v256_u *)(v217 - 496) = *(v256_u *)((void *)v154 - 496);
                *(v256_u *)(v217 - 528) = v227;
                v228 = *(v256_u *)((void *)v154 - 464);
                *(v256_u *)(v217 - 432) = *(v256_u *)((void *)v154 - 432);
                *(v256_u *)(v217 - 464) = v228;
                v229 = *(v256_u *)((void *)v154 - 400);
                *(v256_u *)(v217 - 368) = *(v256_u *)((void *)v154 - 368);
                *(v256_u *)(v217 - 400) = v229;
                memcpy(v217 - 336, (void *)v154 - 336, 228);
                v230 = *(v256_u *)&local_4c8[176];
                v231 = *(uint32_u *)((void *)v154 - 68);
                v232 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                *(uint32_u *)(v217 - 68) = v231;
                if (v231 == 0) goto continue_1412f3623;
                v233 = (int64_t)v231 + 4611686018427387903;
                v234 = v233 & 0x3fffffffffffffff;
                v235 = 0;
                do {
                    v236 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v235), zext256_64(v235), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v230), or256(v_shuffle64x4(zext256_64(v234), zext256_64(v234), 0, 0, 0, 0), v230)), v_eq32x8(v232, v232));
                    v237 = ((uint128_t)v_truncsats32to16x4(extract128_256(v236, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v236));
                    __unknown("unlifted vpmaskmovd mem=read",   v235,   v215,   v237,   &v238);
                    __unknown("unlifted vpmaskmovd mem=rw",   v235,   v215,   v237,   v238);
                    v235 = v235 + 4;
                } while (v234 - ((uint32_t)v233 & 3) + 4 != v235);
            continue_1412f3623:
                *(uint64_u *)(v217 - 64) = *(uint64_u *)((void *)v154 - 64);
                *(uint8_t *)(v217 - 56) = *(uint8_t *)((void *)v154 - 56);
                *(uint8_t *)(v217 - 55) = *(uint8_t *)((void *)v154 - 55);
                sub_144fb9a80(v217 - 54, *(uint16_u *)((void *)v154 - 54));
                v239 = *(uint128_u *)((void *)v154 - 39);
                a2 = *(ptr_u *)&local_4c8[48];
                *(uint128_u *)(v217 - 52) = *(uint128_u *)((void *)v154 - 52);
                *(uint128_u *)(v217 - 39) = v239;
                *(uint64_u *)(v217 - 16) = *(uint64_u *)((void *)v154 - 16);
                *(uint32_u *)(v217 - 8) = *(uint32_u *)((void *)v154 - 8);
                v154 = v218;
                v217 = v220;
                v216 = v216 - 944;
                v215 = v215 - 944;
            } while (v154 != a1);
            v240 = *(v256_u *)local_3f8;
            *(v256_u *)((void *)a1 + 32) = *(v256_u *)&local_3f8[32];
            *(v256_u *)a1 = v240;
            if ((void *)local_3f8 == a1) {
                v157 = *(uint64_u *)&local_4c8[72];
                v241 = *(ptr_u *)&local_4c8[152];
                v158 = *(uint64_u *)&local_4c8[64];
                v242 = *(ptr_u *)&local_4c8[88];
                v156 = *(uint64_u *)&local_4c8[56];
                v241->f0x8_32 = *(uint32_u *)(v157 + 8);
                v241->f0x0_64 = *(uint64_u *)v157;
                v243 = *(ptr_u *)&local_4c8[144];
                v244 = *(ptr_u *)&local_4c8[40];
                v245 = *(v256_u *)v158;
                *(v256_u *)(v243 + 32) = *(v256_u *)(v158 + 32);
                *(v256_u *)v243 = v245;
                v246 = *(ptr_u *)&local_4c8[128];
                v247 = *(v256_u *)v244;
                v248 = *(ptr_u *)&local_4c8[80];
                *(v256_u *)(v246 + 32) = *(v256_u *)(v244 + 32);
                *(v256_u *)v246 = v247;
                v249 = *(ptr_u *)&local_4c8[104];
                v250 = *(v256_u *)v242;
                *(v256_u *)(v249 + 32) = *(v256_u *)(v242 + 32);
                *(v256_u *)v249 = v250;
                v251 = *(ptr_u *)&local_4c8[96];
                v252 = *(v256_u *)v248;
                v253 = *(ptr_u *)&local_4c8[136];
                *(v256_u *)(v251 + 32) = *(v256_u *)(v248 + 32);
                *(v256_u *)v251 = v252;
                memcpy(v253, v156, 228);
                v154 = *(ptr_u *)&local_4c8[160];
            } else {
                a1->f0x40_64 = 32;
                v154 = *(ptr_u *)&local_4c8[160];
                v157 = *(uint64_u *)&local_4c8[72];
                v158 = *(uint64_u *)&local_4c8[64];
                v156 = *(uint64_u *)&local_4c8[56];
                v254 = *(uint64_u *)&local_3f8[64];
                if ((((uint32_t)v254 > 32) | ((uint32_t)(v254 >> 32) == 0)) == 0) {
                    if ((uint32_t)(v254 >> 32) > 32) {
                        a1->f0x40_32 = (uint32_t)(v254 >> 32);
                    }
                    v255 = 0;
                    do {
                        v256 = (void *)a1 + v255;
                        v257 = v256 + 72;
                        *(uint32_u *)v257 = 0;
                        v258 = (uint64_t)local_4c8 + v255;
                        *(uint32_u *)v257 = *(uint32_u *)(v258 + 280);
                        *(uint32_u *)(v256 + 76) = *(uint32_u *)(v258 + 284);
                        v255 = v255 + 8;
                    } while ((uint64_t)(uint32_t)(v254 >> 32) << 3 != v255);
                    v254 = *(uint64_u *)&local_3f8[64];
                }
                a1->f0x40_64 = v254;
                *(uint64_u *)&local_3f8[64] = 32;
                v259 = *(ptr_u *)&local_4c8[152];
                v260 = *(ptr_u *)&local_4c8[88];
                v259->f0x8_32 = *(uint32_u *)(v157 + 8);
                v259->f0x0_64 = *(uint64_u *)v157;
                v261 = *(ptr_u *)&local_4c8[144];
                v262 = *(ptr_u *)&local_4c8[40];
                v263 = *(v256_u *)v158;
                *(v256_u *)(v261 + 32) = *(v256_u *)(v158 + 32);
                *(v256_u *)v261 = v263;
                v264 = *(ptr_u *)&local_4c8[128];
                v265 = *(v256_u *)v262;
                v266 = *(ptr_u *)&local_4c8[80];
                *(v256_u *)(v264 + 32) = *(v256_u *)(v262 + 32);
                *(v256_u *)v264 = v265;
                v267 = *(ptr_u *)&local_4c8[104];
                v268 = *(v256_u *)v260;
                *(v256_u *)(v267 + 32) = *(v256_u *)(v260 + 32);
                *(v256_u *)v267 = v268;
                v269 = *(ptr_u *)&local_4c8[96];
                v270 = *(v256_u *)v266;
                v271 = *(ptr_u *)&local_4c8[136];
                *(v256_u *)(v269 + 32) = *(v256_u *)(v266 + 32);
                *(v256_u *)v269 = v270;
                memcpy(v271, v156, 228);
                v272 = *(uint32_u *)&local_198[268];
                a1->f0x36c_32 = v272;
                if (v272 != 0) {
                    v273 = 0;
                    do {
                        *(uint32_u *)((void *)a1 + v273 + 836) = *(uint32_u *)(local_4c8 + v273 + 1044);
                        v273 = v273 + 4;
                    } while ((uint64_t)((int64_t)v272 << 2) != v273);
                }
            }
            a1->f0x370_64 = *(uint64_u *)&local_198[272];
            a1->f0x378_8 = *(uint8_t *)&local_198[280];
            a1->f0x379_8 = *(uint8_t *)&local_198[281];
            v179 = a1;
        }
        sub_144fb9a80((void *)v179 + 890, local_7e);
        v274 = *(uint128_u *)&local_7c[13];
        *(uint128_u *)((void *)v179 + 892) = *(uint128_u *)local_7c;
        *(uint128_u *)((void *)v179 + 905) = v274;
        v179->f0x3a0_64 = *(uint64_u *)local_58;
        v179->f0x3a8_32 = *(uint32_u *)&local_58[8];
        sub_144de1380(&local_7e);
        v275 = *(ptr_u *)&local_4c8[32];
        *(uint64_u *)&local_4c8[120] = *(uint64_u *)&local_4c8[120] + 944;
        *(uint64_u *)&local_4c8[112] = *(uint64_u *)&local_4c8[112] + 944;
        v154 = (void *)v154 + 944;
        v155 = v275 + 944;
    } while ((void *)v154 != a2);
    return;
}
