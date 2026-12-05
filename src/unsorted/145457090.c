#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145457090.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/1400b0140.h"
#include "unsorted/1401efa40.h"
#include "unsorted/140229980.h"
#include "unsorted/1403099a0.h"
#include "unsorted/140369b20.h"
#include "unsorted/1403cb700.h"
#include "unsorted/1406da3f0.h"
#include "unsorted/140a74480.h"
#include "unsorted/140a744f0.h"
#include "unsorted/140a74a40.h"
#include "unsorted/140ccb860.h"
#include "unsorted/1412bce40.h"
#include "unsorted/141f6d400.h"
#include "unsorted/144c7a770.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/145031160.h"
#include "unsorted/1453808f0.h"

void sub_145457090(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint8_t v1, v11, v13, v15, v17, v20;
    uint64_t v2, v3, v4, v35, v36, v38, v41;
    uint128_t v5, v6, v7, v8, v9, v10, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    struct s_145457090_33 *v12;
    uint32_t v14, v16, v18;
    float v32, v40, v42, v43;
    struct s_145457090_35 *v33;
    struct s_145457090_36 *v34, *v37, *v39;
    uint128_t local_98;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) goto L_1454570df;
    }
    if (*(uint8_t *)&g_1497df838 == 0 && *(uint8_t *)&g_1497df83a == 0 && *(uint8_t *)&g_1497df839 != 1) {
        return;
    }
L_1454570df:
    *(float_u *)&g_1497df854 = f32_fma((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14abbef48), *(float_u *)&g_14ab46244 * 7.083334e-5f, *(float_u *)&g_1497df854);
    v1 = *(uint8_t *)&g_1497df841;
    v2 = sub_140a74560(1, __noarg, __noarg, a4);
    v3 = sub_1453808f0(0);
    sub_140a744f0(*(uint64_u *)&g_1491884f8);
    v4 = sub_1453808f0(0);
    ((void (*)(FD_ANYARGS))sub_14022ef60)(0,   &v5);
    v6 = (uint32_t)v5;
    *(uint128_t *)&g_14877def0 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    sub_140a74480(0);
    ((void (*)(FD_ANYARGS))sub_14022ef60)(1,   &v7);
    v8 = (uint32_t)v7;
    *(uint128_t *)&g_14877df00 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    sub_140a74480(1);
    ((void (*)(FD_ANYARGS))sub_14022ef60)(2,   &v9);
    v10 = (uint32_t)v9;
    *(uint128_t *)&g_14877df10 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    sub_140a74480(2);
    v11 = *(uint8_t *)&g_1497df838;
    v12 = *(ptr_u *)(*(uint64_u *)&g_1491884f8 + 792);
    *(uint32_u *)&g_146b55c60 = v12->f0x7c_32;
    if (v11 != 0) {
        v13 = 1;
    } else {
        v14 = *(uint32_u *)&g_149188514;
        v13 = ((v14 & (uint32_t)v4) == 0) ^ ((*(uint32_u *)&g_1497df84c & v14) == 0);
    }
    *(uint8_t *)&g_1497df838 = v13;
    if (*(uint8_t *)&g_1497df83a != 0) {
        v15 = 1;
    } else {
        v16 = *(uint32_u *)&g_149188518;
        v15 = ((v16 & (uint32_t)v4) == 0) ^ ((*(uint32_u *)&g_1497df84c & v16) == 0);
        v13 = v16;
    }
    *(uint8_t *)&g_1497df83a = v15;
    if (*(uint8_t *)&g_1497df839 != 0) {
        v17 = 1;
    } else {
        v18 = *(uint32_u *)&g_149188520;
        v17 = ((v18 & (uint32_t)v4) == 0) ^ ((*(uint32_u *)&g_1497df84c & v18) == 0);
    }
    *(uint8_t *)&g_1497df839 = v17;
    if (*(uint8_t *)&g_1497df841 == 1) {
        v19 = *(uint128_t *)&g_1497df290;
        *(uint128_t *)&g_1497df300 = v19;
        *(uint128_t *)&g_1497df2b0 = v19;
        v20 = v1 ^ 1;
    } else {
        sub_145031360(&local_98, 0);
        v21 = *(uint32_u *)&g_1497df290;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = local_98;
        v24 = *(uint32_u *)&g_1497df300;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = *(uint128_t *)&g_1497df300;
        v27 = *(uint128_t *)&g_1497df290;
        if ((v_fcmp_uge32x4(v25, v_fsub32x4(v22, v23)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v28 = v_fadd32x4(v23, v25);
        } else {
            if ((v_fcmp_uge32x4(v_fadd32x4(v22, v23), v25) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b12;
            v28 = v_fsub32x4(v25, v23);
        }
        v26 = v_shuffle32x4(v26, v28, 4, 1, 2, 3);
        *(uint128_t *)&g_1497df300 = v26;
    L_b12:
        v29 = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
        v30 = v_shuffle32x4(v26, v26, 1, 1, 5, 5);
        if ((v_fcmp_uge32x4(v30, v_fsub32x4(v29, v23)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v31 = v_fadd32x4(v30, v23);
        } else {
            if ((v_fcmp_uge32x4(v_fadd32x4(v29, v23), v30) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_1454572d0;
            v31 = v_fsub32x4(v30, v23);
        }
        *(uint128_t *)&g_1497df300 = v_shuffle32x4(v26, v31, 0, 5, 2, 3);
    L_1454572d0:
        v20 = 0;
    }
    if ((((uint8_t)v2 | v20) & 1) != 0 || (((uint32_t)v3 != 0) | ((uint32_t)v4 == 0)) == 0) {
        sub_140a74a40();
    }
    v32 = *(float_u *)&g_14a958364;
    v33 = *(ptr_u *)(*(uint64_u *)&g_1491884f8 + 792);
    v34 = (struct s_145457090_36 *)v33->f0x0_64;
    v35 = v33->f0x8_16;
    v36 = 0;
    v37 = v34;
    v38 = 0;
    do {
        v39 = (struct s_145457090_36 *)(v36 < v35 ? (uint64_t)v37 : (uint64_t)v34 + 2160);
        v40 = v39->f0x44_f32;
        if (v40 > 0.0f && v39->f0x48_8 == 1) {
            v41 = v38 + (uint64_t)g_14877e450;
            v42 = v32 / v40 + *(float_u *)v41;
            v43 = as_f32((uint32_t)as_u128(fmodf(v42, 0.0001f)));
            *(float_u *)v41 = v43;
            *(float_u *)(g_14877e410 + v38) = v42 - v43;
        } else {
            *(uint32_u *)(g_14877e410 + v38) = 0;
            *(uint32_u *)(g_14877e450 + v38) = 0;
        }
        v36 = v36 + 1;
        v37 = (void *)v37 + 144;
        v38 = v38 + 4;
    } while (v36 != 16);
    return;
}
