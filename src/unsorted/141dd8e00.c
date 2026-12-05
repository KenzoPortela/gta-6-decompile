#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dd8e00.h"
#include "unsorted/1400177a0.h"
#include "unsorted/140048d80.h"
#include "unsorted/14007a980.h"
#include "unsorted/140140740.h"
#include "unsorted/140253860.h"
#include "unsorted/1406c4850.h"
#include "unsorted/1407a4ca0.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/140835770.h"
#include "unsorted/1409366b0.h"
#include "unsorted/140d30730.h"
#include "unsorted/140de72a0.h"
#include "unsorted/141d2d840.h"
#include "unsorted/141f8bd50.h"
#include "unsorted/141f8be10.h"
#include "unsorted/1425a3930.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e68b90.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144f97130.h"

void sub_141dd8e00(int32_t a1)
{
    struct s_141dd8e00_32 *v1, *v3;
    struct s_144dd33e0_1 *v2;
    uint32_t v4, v5, v8, v10, v26, v47, v50;
    uint8_t v6;
    uint64_t v7, v9, v11, v16, v17, v21, v22, v23, v24, v25, v27, v28, v33, v37, v41, v46, v51;
    void *v12, *v14, *v15, *v18, *v34, *v40, *v43, *v44;
    uint16_t v13, v35, v36, v42, v45, v48, v49;
    struct s_141dd8e00_33 *v19;
    struct s_1407a4ca0_1 *v20;
    struct s_144e7e0f0_0 *v29;
    struct s_141dd8e00_34 *v30;
    struct s_144e7e0f0_0 *v31;
    struct s_141dd8e00_36 *v32;
    struct s_144e68b90_0 *v38;
    struct s_141dd8e00_35 *v39;
    uint32_t local_98;
    uint8_t local_94[12];
    uint8_t local_88[16];
    uint8_t local_78[32];

    *(uint128_t *)local_78 = 0;
    if (a1 < 0) {
        return;
    }
    if ((*(uint32_u *)&g_14764b5b8 >> ((uint32_t)a1 & 0x1f)) & 1) {
        return;
    }
    if ((uint8_t)sub_1408423a0(sub_144ddb100(6), 0x1ac6a07b, (uint32_t)a1, local_78) == 0) {
        return;
    }
    v1 = *(ptr_u *)local_78;
    v2 = *(ptr_u *)&local_78[8];
    local_98 = a1;
    v3 = (uint8_t)sub_144dd33e0(v1, v2, 5, 6) != 0 ? v1 : NULL;
    v4 = local_98;
    if (v4 != 0) {
        v5 = v4;
    } else {
        v6 = v3->f0x5_8;
        v7 = (uint64_t)v6 + 148;
        if ((uint32_t)v7 > *(uint16_u *)&g_14764b5a0) {
            sub_141d2d840(v7, *(uint16_u *)&g_14764b598);
        }
        v8 = *(uint16_u *)&g_14764b588;
        *(uint16_u *)&g_14764b598 = v7;
        if ((uint32_t)v7 > v8) {
            sub_141f8bd50(v7, *(uint16_u *)&g_14764b580);
        }
        *(uint64_u *)&local_94[4] = v7;
        *(uint16_u *)&g_14764b580 = v7;
        v9 = 0;
        do {
            v10 = *(uint32_u *)&g_14764b5b0;
            v11 = *(uint64_u *)&g_14764b590 + v9;
            v12 = (void *)(v11 + 10);
            if (v10 <= *(uint16_u *)v12) goto continue_b12;
            v13 = *(uint16_u *)(v11 + 8);
            v14 = *(ptr_u *)v11;
            v15 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v10 << 3);
            memcpy(v15, v14, (uint32_t)v13 << 3);
            if (v14 != NULL) {
                sub_144d9c130(v14);
            }
            *(uint16_u *)v12 = v10;
            *(ptr_u *)v11 = v15;
        continue_b12:
            *(uint16_u *)(v11 + 8) = v10;
            v9 = v9 + 16;
        } while ((uint64_t)((uint32_t)v6 << 4) + 2368 != v9);
        v16 = *(uint64_u *)&local_94[4];
        v17 = (uint32_t)(v16 << 2);
        *(uint64_u *)&g_14764b5a8 = sub_144f97130(v17);
        *(uint64_u *)&g_149e53410 = sub_144d9c140(16, v16);
        v18 = (void *)sub_140de72a0(16, v16);
        *(ptr_u *)&g_14764b5c0 = v18;
        memset(v18, 0, v17);
        memset(*(uint64_u *)&g_149e53410, (__clobbered_rdx & 0xffffffffffffff00) | 255, v16);
        v5 = local_98;
    }
    v19 = *(ptr_u *)&g_149f148e0;
    if ((int32_t)v19->f0x18_32 < 1 || (*(uint8_t *)v19->f0x40_64 & 1) == 0) {
        v20 = NULL;
    } else {
        v20 = (struct s_1407a4ca0_1 *)v19->f0x10_64;
    }
    if (v3->f0x5_8 == 0) {
        v21 = 0;
        v22 = *(uint32_u *)&g_14764b5b4;
    } else {
        v23 = 0;
        do {
            v24 = sub_144e66270(*(uint32_u *)((void *)v3 + (v23 << 2) + 6));
            v22 = *(uint32_u *)&g_14764b5b4;
            v25 = v23 + 1;
            *(uint32_u *)(*(uint64_u *)&g_14764b5a8 + ((uint64_t)(uint32_t)(v23 + v22) << 2)) = v24;
            v21 = v3->f0x5_8;
            v23 = v25;
        } while (v23 < v21);
    }
    v26 = (uint32_t)v21 + (uint32_t)v22;
    *(uint32_u *)&local_94[4] = (uint32_t)1 << ((uint8_t)v5 & 0x1f);
    *(uint32_u *)&g_14764b5b4 = v26;
    if (v26 == 0) {
        *(uint32_u *)&g_14764b5b8 = *(uint32_u *)&g_14764b5b8 | *(uint32_u *)&local_94[4];
        sub_1425a48f0(); return;
    }
    *(ptr_u *)&local_78[24] = v20;
    v27 = 0;
    v28 = 7;
    do {
        v29 = (struct s_144e7e0f0_0 *)sub_144ddb100(6);
        v30 = (struct s_141dd8e00_34 *)sub_144e7e0f0(v29, *(uint32_u *)(*(uint64_u *)&g_14764b5a8 + (v27 << 2)), 4);
        *(uint32_u *)local_94 = 0;
        if (v27 >= (uint32_t)v22) {
            v31 = (struct s_144e7e0f0_0 *)sub_144ddb100(6);
            v32 = (struct s_141dd8e00_36 *)sub_144e7e0f0(v31, v30->f0x11_32, 9);
            if (v32 == NULL) goto continue_b47;
            v33 = *(uint64_u *)&g_14764b578 + v27 * 8199;
            v34 = (void *)(v33 + 5);
            *(uint8_t *)v33 = v32->f0x0_8;
            *(uint32_u *)(v33 + 1) = v32->f0x1_32;
            *(uint16_u *)v34 = 0;
            v35 = v32->f0x5_16;
            if (v35 == 0 || v32->f0x7_32 != 0x44e21c90) {
                *(uint64_u *)(v33 + 7) = 0x3adb335744e21c90;
                *(uint16_u *)v34 = 1;
                v36 = v32->f0x5_16;
                v37 = 1;
            } else {
                v36 = v35;
                v37 = 0;
            }
            memcpy(v33 + (v37 << 3) + 7, (void *)v32 + 7, (uint32_t)v36 << 3);
            *(uint16_u *)v34 = *(uint16_u *)v34 + v32->f0x5_16;
        } else {
            *(uint128_t *)local_88 = 0;
            v38 = (struct s_144e68b90_0 *)sub_144ddb100(6);
            if ((uint8_t)sub_1408423a0(v38, v30->f0x11_32, v5, local_88) == 0) goto continue_b47;
            v39 = *(ptr_u *)local_88;
            if (((v39 != NULL) & (uint8_t)sub_144dd33e0(v39, *(uint64_u *)&local_88[8], 9, 6)) != 1) goto continue_b47;
            v40 = *(ptr_u *)&g_14764b578;
            v41 = v27 * 8199;
            v42 = v39->f0x5_16;
            v43 = v40 + v41;
            v44 = v43 + 5;
            v45 = *(uint16_u *)v44;
            if ((((uint32_t)(v42 + (uint64_t)v45) > 1023) | (v42 == 0)) != 0) goto continue_b47;
            v46 = 0;
            v47 = 0;
            v48 = v42;
            do {
                v49 = *(uint16_u *)v44;
                if (v49 != 0) {
                    v50 = *(uint32_u *)((void *)v39 + (v46 << 3) + 7);
                    v51 = 0;
                    do {
                        if (v50 == *(uint32_u *)(v40 + v28 + (v51 << 3))) goto continue_b37;
                        v51 = v51 + 1;
                    } while (v49 != v51);
                }
                *(uint64_u *)(v43 + ((uint64_t)((uint16_t)v47 + (uint32_t)v45) << 3) + 7) = *(uint64_u *)((void *)v39 + (v46 << 3) + 7);
                v48 = v39->f0x5_16;
                v47 = v47 + 1;
            continue_b37:
                v46 = v46 + 1;
            } while (v46 < v48);
            v5 = local_98;
            v20 = *(ptr_u *)&local_78[24];
            if ((uint16_t)v47 == 0) goto continue_b47;
            *(uint16_u *)v44 = *(uint16_u *)v44 + (uint16_t)v47;
            sub_141f8be10((uint32_t)v27);
            v32 = (struct s_141dd8e00_36 *)(v41 + *(uint64_u *)&g_14764b578);
        }
        sub_1407a4ca0((v27 << 4) + *(uint64_u *)&g_14764b590, v20, local_94, v32, 0);
    continue_b47:
        v27 = v27 + 1;
        v28 = v28 + 8199;
    } while (v27 < *(uint32_u *)&g_14764b5b4);
    *(uint32_u *)&g_14764b5b8 = *(uint32_u *)&g_14764b5b8 | *(uint32_u *)&local_94[4];
    sub_1425a48f0(); return;
}
