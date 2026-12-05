#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419714b0.h"
#include "unsorted/140034db0.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1403718a0.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/1408bb260.h"
#include "unsorted/1408c7210.h"
#include "unsorted/14109a270.h"
#include "unsorted/1412bbc30.h"
#include "unsorted/1412ec740.h"
#include "unsorted/14133e7f0.h"
#include "unsorted/1414887c0.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/1415ce410.h"
#include "unsorted/141801210.h"
#include "unsorted/141844140.h"
#include "unsorted/1418c9880.h"
#include "unsorted/141a58bd0.h"
#include "unsorted/141abab90.h"
#include "unsorted/141af5b20.h"
#include "unsorted/141bbd9c0.h"
#include "unsorted/141c03ab0.h"
#include "unsorted/141ca8e40.h"
#include "unsorted/141d0d410.h"
#include "unsorted/141ddc370.h"
#include "unsorted/14212f9c0.h"
#include "unsorted/14212fc70.h"
#include "unsorted/14212fee0.h"
#include "unsorted/14212ff40.h"
#include "unsorted/144363870.h"
#include "unsorted/144935d40.h"
#include "unsorted/144936d00.h"
#include "unsorted/1449370f0.h"
#include "unsorted/1449371a0.h"
#include "unsorted/144937250.h"
#include "unsorted/144937310.h"
#include "unsorted/1449373c0.h"
#include "unsorted/144937470.h"
#include "unsorted/144939540.h"
#include "unsorted/144939620.h"
#include "unsorted/144939650.h"
#include "unsorted/144939790.h"
#include "unsorted/144939840.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/14540eb20.h"
#include "unsorted/145647140.h"
#include "unsorted/1459943f0.h"
#include "unsorted/145be6740.h"
#include "unsorted/145e854b0.h"
#include "unsorted/145f31e70.h"

void sub_1419714b0(struct class_146697800 *a1, struct s_1419714c0_1 *a2)
{
    sub_1419714c0(a1, a2); return;
}

uint64_t sub_1419714c0(struct class_146697800 *a1, struct s_1419714c0_1 *a2)
{
    uint32_t v1, v3, v6, v42, v53, v69, v81, v82;
    uint64_t v2, v4, v27, v28, v32, v35, v40, v41, v44, v47, v51, v54, v61;
    uint8_t v5, v48, v52, v59, v66, v68, v71, v72, v74, v76, v78, v80;
    struct s_144f62a80_2 *v7;
    void *v8, *v10, *v31, *v38, *v39, *v46, *v58;
    struct s_144f62a80_2 *v9;
    uint128_t v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v34, v43;
    struct s_1419714c0_44 *v12;
    struct s_1419714c0_32 *v29;
    struct s_144f62a80_2 *v30;
    float v33, v56;
    struct s_141af9180_2 *v36, *v50;
    struct s_144f62a80_2 *v37;
    struct s_144f62a80_2 *v45;
    int32_t v49;
    struct s_1419714c0_47 *v55;
    struct s_144f62a80_2 *v57;
    struct s_1419714c0_37 *v60, *v62, *v64, *v65, *v67, *v70, *v73, *v75, *v77, *v79;
    struct s_1419714c0_38 *v63;
    uint128_t local_b2d8;
    uint8_t local_b2c8[24];
    uint8_t local_b2a8[16];
    uint128_t local_b298;
    uint8_t local_b288[16];
    uint64_t local_b278;
    uint8_t local_b268[15144];
    uint8_t local_7728[16];
    uint8_t local_7718[15144];
    uint8_t local_3bd8[16];
    uint8_t local_3bc8[32];

    __chkstk();
    v1 = a2->f0x0_32;
    if (v1 > 9) {
        return v1;
    }
    v2 = *(int32_u *)(g_14676eec8 + ((uint64_t)v1 << 2)) + (uint64_t)g_14676eec8;
    switch ((uint64_t)v1) {
    case 0:
        v3 = (a1->f0x1088_32 & 0xfffffefd) | 0x100;
        a1->f0x1088_32 = v3;
        v4 = a1->f0xf78_64;
        a1->f0xf78_64 = (((uint32_t)v4 << 1) & 0x400000) | (((-(int32_t)(((uint32_t)v4 & 0x82) != 2) ^ (uint32_t)v4) & 0x8000000) ^ (v4 & 0xffffffffdffff3ff)) | 0x20000000;
        if (*(uint8_t *)(a1->f0x20_64 + 1841) == 1) {
            a1->f0x1088_32 = v3 & 0xffffffbd;
        }
        v5 = a1->f0x60_8;
        if (v5 < 2) {
            v6 = v5 == 0;
        } else {
            v6 = a1->f0x1060_32;
        }
        a1->f0x1060_32 = v6;
        v7 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_b278))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint8_t *)(((char *)(v8)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v7);
        v9 = (struct s_144f62a80_2 *)sub_141af7ed0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_7728))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint8_t *)(((char *)(v10)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v9);
        VCALL(&local_b278, 22)(&local_b278, &local_b2d8);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_b268[15136] + 8)))) + 123) != 1) {
            v11 = local_b2d8;
        } else {
            v12 = (struct s_1419714c0_44 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_b268[15136] + 8))));
            v13 = v12->f0x40_32;
            v14 = v12->f0x44_32;
            v15 = v12->f0x48_32;
            VCALL(&local_b278, 17)(&local_b278, local_3bd8);
            v16 = *(uint128_t *)local_3bd8;
            v17 = *(uint128_t *)&local_3bc8[16];
            v18 = *(uint128_t *)local_3bc8;
            v19 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
            v20 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
            v11 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v19, v20, 0, 4, 1, 5), v_shuffle32x4(v13, v13, 0, 0, 0, 0))))), local_b2d8);
        }
        VCALL(&local_b278, 59)(&local_b278, local_3bd8);
        v21 = *(uint128_t *)local_3bd8;
        v22 = *(uint128_t *)&local_3bc8[16];
        v23 = *(uint128_t *)local_3bc8;
        v24 = v_shuffle32x4(v21, v22, 0, 4, 1, 5);
        v25 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
        v26 = (uint32_t)v11;
        *(uint128_t *)(((char *)((void *)a1)) + 3472) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v24, v25, 2, 6, 3, 7), v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v25, 0, 4, 1, 5), v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)((void *)a1)) + 3632) = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 3840) = 0;
        a1->f0x1068_32 = 0;
        a1->f0x1080_32 = 0;
        if (*(uint8_t *)(a1->f0x20_64 + 1841) == 1 && (a1->f0xf7a_8 & 2) != 0) {
            v27 = a1->f0xf40_64 + 1932;
            *(uint32_u *)v27 = *(uint32_u *)v27 + 1;
        }
        sub_14212f9c0(a1, ((struct class_1466998a0 *)(&local_b278)));
        if (*(uint8_t *)(a1->f0x20_64 + 1841) == 0) {
            sub_145be6740(a1, ((struct class_1466998a0 *)(&local_b278)));
        }
        sub_1412eca50(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
        sub_144939540(a1, ((struct s_144939540_1 *)(local_7728)));
        sub_141d0d410(a1, ((struct class_1466998a0 *)(&local_b278)));
        *(ptr_u *)local_7728 = (void *)&g_146696f80;
        sub_144e2aa90(local_7718);
        local_b278 = (uint64_t)&g_146696f80;
        v28 = (uint64_t)local_b268;
        v2 = sub_144e2aa90(((void *)(v28)));
        return v2;
    case 1:
        v29 = (struct s_1419714c0_32 *)a1->f0x20_64;
        v30 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v31 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_b278))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v31)) + ((uint64_t)*(uint8_t *)(((char *)(v31)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v30);
        v32 = a1->f0xf78_64;
        a1->f0xf78_64 = (v32 >> 19) & 1 ? (v32 & 0xffffffffffe7efff) | 0x101000 : v32 & 0xfffffffffff7efff;
        v33 = a1->f0x48_f32;
        if (v33 != 0.0f) {
            a1->f0x1089_8 = a1->f0x1089_8 & 0xfe;
        }
        if (*(uint8_t *)(a1->f0x20_64 + 1841) == 0 && (a1->f0x1088_8 & 4) != 0) {
            v34 = sub_141570690(((struct s_14036ec40_0 *)(a1)));
            if (v33 > as_f32((uint32_t)v34) + v29->f0x704_f32) {
                a1->f0xf7b_8 = a1->f0xf7b_8 | 0x10;
            }
        }
        sub_141af67c0(a1, ((struct class_1466998a0 *)(&local_b278)));
        sub_141afed10(a1, ((struct s_141afed10_1 *)(&local_b278)));
        *(uint8_t *)local_7728 = 0;
        v35 = sub_14212fc70(a1, ((struct class_1466998a0 *)(&local_b278)), local_7728);
        if (*(uint8_t *)local_7728 == 1) {
            *(uint8_t *)(sub_141af6ad0(a1) + 104) = 2;
        }
        if ((uint32_t)v35 == -1) {
            if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1 || a1->f0x60_8 >= 3) {
                sub_1412bbc30(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
                sub_1418c9880(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
                sub_141b08760(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)), 0);
                sub_141844140(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
                if ((uint8_t)sub_144939620(a1) != 0) {
                    sub_145f31e70(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
                }
                sub_1412ec7d0(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
                sub_144936d00(a1, ((struct class_1466998a0 *)(&local_b278)));
                sub_141bbda50(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
                sub_141ca8e40(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
                if (*(uint8_t *)(a1->f0x20_64 + 1841) == 1) {
                    sub_141abab90(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
                }
            }
        } else {
            sub_14133e7f0(a1, ((struct class_1466998a0 *)(&local_b278)));
            a1->f0x61_8 = v35;
            a1->f0x62_8 = a1->f0x62_8 | 2;
        }
        break;
    case 2: case 3: case 5: case 8:
        return v2;
    case 4:
        v36 = ((struct s_140034e90_1 *)(*(ptr_u *)(a2->f0x8_64 + 8)));
        v37 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v38 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_b278))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v38)) + ((uint64_t)*(uint8_t *)(((char *)(v38)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v37);
        v39 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_7728))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v39)) + ((uint64_t)*(uint8_t *)(((char *)(v39)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v36);
        sub_1408c8c30(((struct class_146696f80 *)(local_7728)), &local_b278, 1);
        sub_14540eb20(((struct class_146696f80 *)(local_7728)), 0);
        a1->f0xf7c_8 = a1->f0xf7c_8 & 0xfd;
        local_b2d8 = *(uint128_t *)&g_149fee560;
        *(uint64_u *)&local_b2c8[16] = 0;
        *(uint128_t *)local_b2c8 = 0;
        if ((uint8_t)sub_141afb4a0(a1, v36, ((struct s_141afb4a0_2 *)(local_7728)), ((uint64_t)(&local_b2d8))) == 0) {
            v40 = 0;
            v41 = 16;
        } else {
            sub_141b03440(a1, ((struct s_141b03440_1 *)(local_7728)));
            v40 = (uint64_t)&local_b2d8;
            v41 = (uint64_t)local_b2c8;
        }
        if ((a1->f0xf7b_8 & 0x20) != 0) {
            sub_141c03ab0(a1, ((struct class_1466998a0 *)(&local_b278)));
        }
        sub_141af8840(a1, ((struct class_1466998a0 *)(&local_b278)), v36);
        if ((a1->f0x1085_8 & 1) != 0) {
            v42 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_7718[15136] + 8)))) + 56);
            if (v42 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_7728[8])))) {
                v43 = u128(0x3f80000000000000, 0x0);
            } else {
                v44 = VCALL(local_7728, 30)(local_7728, v42);
                VCALL(local_7728, 33)(local_7728, (uint32_t)v44, local_3bd8);
                v43 = *(uint128_t *)local_3bd8;
            }
        } else {
            v43 = v_shuffle32x4(0, v_shuffle64x2(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3)), 1, 2), 0, 5, 2, 7);
        }
        v45 = (struct s_144f62a80_2 *)sub_141af7ed0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v46 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3bd8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v46)) + ((uint64_t)*(uint8_t *)(((char *)(v46)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v45);
        sub_141afc100(a1, ((struct s_141afc100_1 *)(&local_b278)), ((uint64_t)(local_3bd8)), 0);
        sub_141af8370(a1, local_b288, ((struct class_1466998a0 *)(local_3bd8)));
        if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
            sub_1459943f0(a1, ((struct class_1466998a0 *)(&local_b278)));
        } else {
            sub_141afa3f0(a1, ((struct class_1466998a0 *)(&local_b278)));
        }
        if (*(uint8_t *)(a1->f0x20_64 + 1841) == 0) {
            sub_141abab90(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
        }
        if (v40 == 0) {
            v47 = 0;
        } else {
            v48 = a1->f0x60_8;
            if (v48 < 2) {
                v49 = v48 == 0;
            } else {
                v49 = a1->f0x1060_32;
            }
            v47 = v41 + (int64_t)v49 * 12;
        }
        sub_14156f0b0(a1, ((struct class_1466998a0 *)(&local_b278)), ((void *)(v47)));
        local_b298 = v43;
        sub_1415ce410(a1, ((struct class_1466998a0 *)(&local_b278)), ((struct s_14007c4d0_32 *)(v40)), &local_b298, ((uint64_t)(local_b288)), ((uint64_t)(local_b2a8)));
        sub_141afab80(a1, ((struct s_14039dc10_1 *)(local_7728)), ((struct class_1466998a0 *)(&local_b278)));
        sub_144935d40(a1, ((struct class_146699020 *)(local_7728)), ((struct class_1466998a0 *)(&local_b278)));
        sub_14039dc10(a1, ((struct s_14039dc10_1 *)(local_7728)), ((struct class_1466998a0 *)(&local_b278)), v40);
        sub_141aff7c0(a1, ((struct class_146696f80 *)(local_7728)), ((struct class_1466998a0 *)(&local_b278)), v36);
        if (*(uint8_t *)(a1->f0x20_64 + 1843) != 0) {
            v50 = v36;
        } else {
            v50 = (struct s_141af9180_2 *)a1->f0xf60_64;
        }
        sub_141b03810(a1, ((struct s_141b03810_1 *)(local_7728)), ((struct class_1466998a0 *)(&local_b278)), v50, ((uint64_t)(local_b2a8)));
        sub_141af69f0(a1, ((struct class_1466998a0 *)(local_7728)), ((struct class_1466998a0 *)(&local_b278)));
        v51 = sub_14212fee0(a1);
        a1->f0x1088_32 = (a1->f0x1088_32 & 0xffffbfff) | ((uint32_t)(uint8_t)v51 << 14);
        v52 = a1->f0x60_8;
        if (v52 < 2) {
            v53 = v52 == 0;
        } else {
            v53 = a1->f0x1060_32;
        }
        v54 = (a1->f0xf78_64 & 0xfffffffff7ffffff) | (-((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + (int64_t)(int32_t)(1 - v53) * 560 + 720) ^ 1) & 0x8000000);
        a1->f0xf78_64 = v54;
        sub_141af9f50(a1, v36);
        v55 = ((struct s_1419714c0_47 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_b268[15136] + 8)))) + 48)));
        v56 = as_f32((uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1))));
        if (a1->f0x60_8 == 0) {
            v56 = as_f32(as_u32(v56) ^ 0x80000000);
        }
        v55->f0x2c4_f32 = f32_min_x86(f32_max_x86(v56, -1.0f), 1.0f);
        v55->f0x2ca_8 = v55->f0x2ca_8 & 0xfe;
        sub_141801210(a1);
        *(ptr_u *)local_3bd8 = (void *)&g_146696f80;
        sub_144e2aa90(local_3bc8);
        *(ptr_u *)local_7728 = (void *)&g_146696f80;
        sub_144e2aa90(local_7718);
        local_b278 = (uint64_t)&g_146696f80;
        v28 = (uint64_t)local_b268;
        v2 = sub_144e2aa90(((void *)(v28)));
        return v2;
    case 6:
        a1->f0x1050_32 = a1->f0x1050_32 + 1;
        if ((uint8_t)sub_141844200(((struct s_14036ec40_0 *)(a1))) != 0) {
            a1->f0x1088_8 = a1->f0x1088_8 | 8;
        }
        v57 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v58 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_b278))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v58)) + ((uint64_t)*(uint8_t *)(((char *)(v58)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v57);
        sub_14212ff40(a1);
        sub_141afa900(a1, ((struct class_1466998a0 *)(&local_b278)));
        sub_141ddc370(a1);
        sub_144363870(((struct s_14133ea40_0 *)(((char *)((void *)a1)) + 1296)));
        if (*(uint8_t *)(a1->f0x20_64 + 1841) == 0) {
            v59 = a1->f0x60_8;
            v60 = (struct s_1419714c0_37 *)a1->f0xf40_64;
            if (v59 < 2) {
                v61 = v59 == 0;
            } else {
                v61 = a1->f0x1060_32;
            }
            sub_145e854b0(v60, ((struct class_1466998a0 *)(&local_b278)), v61);
        }
        a1->f0xfc0_32 = 0xbf800000;
        a1->f0x1088_32 = (a1->f0x1088_32 & 0xfffffe7f) | 0x80;
        a1->f0xf78_32 = a1->f0xf78_32 & 0xefff7d8f;
        a1->f0x107c_32 = 0;
        break;
    case 7:
        v62 = (struct s_1419714c0_37 *)a1->f0xf40_64;
        v63 = (struct s_1419714c0_38 *)a2->f0x10_64;
        v62->f0x170_64 = (uint64_t)sub_1449370f0;
        v62->f0x178_32 = 0;
        v62->f0x17c_16 = 4096;
        v62->f0x188_64 = (uint64_t)a1;
        v64 = (struct s_1419714c0_37 *)a1->f0xf40_64;
        v64->f0x0_64 = (uint64_t)sub_1449371a0;
        v64->f0x8_32 = 0;
        v64->f0xc_16 = 4096;
        v64->f0x18_64 = (uint64_t)a1;
        v65 = (struct s_1419714c0_37 *)a1->f0xf40_64;
        v65->f0x20_64 = (uint64_t)sub_144937250;
        v65->f0x28_32 = 0;
        v65->f0x2c_16 = 4096;
        v65->f0x58_64 = (uint64_t)a1;
        v66 = v64->f0xa_8;
        v64->f0xa_8 = v66 + 1;
        *(ptr_u *)(((char *)((void *)v64)) + ((uint64_t)v66 << 3) + 16) = ((char *)((void *)v65)) + 32;
        v65->f0x28_16 = 1;
        if ((uint8_t)sub_144939620(a1) != 0) {
            v67 = (struct s_1419714c0_37 *)a1->f0xf40_64;
            v67->f0xb0_64 = (uint64_t)sub_144939650;
            v67->f0xb8_32 = 0;
            v67->f0xbc_16 = 4096;
            v67->f0xd8_64 = (uint64_t)a1;
            v68 = v65->f0x2a_8;
            v65->f0x2a_8 = v68 + 1;
            *(ptr_u *)(((char *)((void *)v65)) + ((uint64_t)v68 << 3) + 48) = ((char *)((void *)v67)) + 176;
            v67->f0xb8_16 = 1;
            v69 = v63->f0x4_32;
            v63->f0x4_32 = v69 + 1;
            *(ptr_u *)(((char *)((void *)v63)) + ((uint64_t)v69 << 3) + 8) = ((char *)((void *)v67)) + 176;
        }
        v70 = (struct s_1419714c0_37 *)a1->f0xf40_64;
        v70->f0x60_64 = (uint64_t)sub_144937310;
        v70->f0x68_32 = 0;
        v70->f0x6c_16 = 4096;
        v70->f0x88_64 = (uint64_t)a1;
        v71 = v65->f0x2a_8;
        v65->f0x2a_8 = v71 + 1;
        *(ptr_u *)(((char *)((void *)v65)) + ((uint64_t)v71 << 3) + 48) = ((char *)((void *)v70)) + 96;
        v72 = v62->f0x17a_8;
        v62->f0x17a_8 = v72 + 1;
        *(ptr_u *)(((char *)((void *)v62)) + ((uint64_t)v72 << 3) + 384) = ((char *)((void *)v70)) + 96;
        v70->f0x68_16 = 2;
        v73 = (struct s_1419714c0_37 *)a1->f0xf40_64;
        v73->f0x90_64 = (uint64_t)sub_144939790;
        v73->f0x98_32 = 0;
        v73->f0x9c_16 = 4096;
        v73->f0xa8_64 = (uint64_t)a1;
        v74 = v65->f0x2a_8;
        v65->f0x2a_8 = v74 + 1;
        *(ptr_u *)(((char *)((void *)v65)) + ((uint64_t)v74 << 3) + 48) = ((char *)((void *)v73)) + 144;
        v73->f0x98_16 = 1;
        v75 = (struct s_1419714c0_37 *)a1->f0xf40_64;
        v75->f0xe0_64 = (uint64_t)sub_1449373c0;
        v75->f0xe8_32 = 0;
        v75->f0xec_16 = 4096;
        v75->f0x108_64 = (uint64_t)a1;
        v76 = v65->f0x2a_8;
        v65->f0x2a_8 = v76 + 1;
        *(ptr_u *)(((char *)((void *)v65)) + ((uint64_t)v76 << 3) + 48) = ((char *)((void *)v75)) + 224;
        v75->f0xe8_16 = 1;
        v77 = (struct s_1419714c0_37 *)a1->f0xf40_64;
        v77->f0x110_64 = (uint64_t)sub_144937470;
        v77->f0x118_32 = 0;
        v77->f0x11c_16 = 4096;
        v77->f0x138_64 = (uint64_t)a1;
        v78 = v65->f0x2a_8;
        v65->f0x2a_8 = v78 + 1;
        *(ptr_u *)(((char *)((void *)v65)) + ((uint64_t)v78 << 3) + 48) = ((char *)((void *)v77)) + 272;
        v77->f0x118_16 = 1;
        v79 = (struct s_1419714c0_37 *)a1->f0xf40_64;
        v79->f0x140_64 = (uint64_t)sub_144939840;
        v79->f0x148_32 = 0;
        v79->f0x14c_16 = 4096;
        v79->f0x168_64 = (uint64_t)a1;
        v80 = v73->f0x9a_8;
        v73->f0x9a_8 = v80 + 1;
        *(ptr_u *)(((char *)((void *)v73)) + ((uint64_t)v80 << 3) + 160) = ((char *)((void *)v79)) + 320;
        v79->f0x148_16 = 1;
        v81 = v63->f0x4c_32;
        *(ptr_u *)(((char *)((void *)v63)) + ((uint64_t)v81 << 3) + 80) = ((char *)((void *)v62)) + 368;
        v63->f0x4c_32 = v81 + 2;
        *(ptr_u *)(((char *)((void *)v63)) + ((uint64_t)(v81 + 1) << 3) + 80) = v64;
        v82 = v63->f0x4_32;
        *(ptr_u *)(((char *)((void *)v63)) + ((uint64_t)v82 << 3) + 8) = ((char *)((void *)v77)) + 272;
        *(ptr_u *)(((char *)((void *)v63)) + ((uint64_t)(v82 + 1) << 3) + 8) = ((char *)((void *)v75)) + 224;
        *(ptr_u *)(((char *)((void *)v63)) + ((uint64_t)(v82 + 2) << 3) + 8) = ((char *)((void *)v79)) + 320;
        v63->f0x4_32 = v82 + 4;
        *(ptr_u *)(((char *)((void *)v63)) + ((uint64_t)(v82 + 3) << 3) + 8) = ((char *)((void *)v70)) + 96;
        return (uint64_t)&v70->f0x60_64;
    case 9:
        return sub_141a58bd0(a1);
    default:
        __unreachable();
    }
    local_b278 = (uint64_t)&g_146696f80;
    v28 = (uint64_t)local_b268;
    v2 = sub_144e2aa90(((void *)(v28)));
    return v2;
}
