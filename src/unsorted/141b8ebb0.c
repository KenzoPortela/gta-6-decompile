#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b8ebb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140115100.h"
#include "unsorted/14013b010.h"
#include "unsorted/1401936f0.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1401f7500.h"
#include "unsorted/14026e850.h"
#include "unsorted/1403311d0.h"
#include "unsorted/1418d1980.h"
#include "unsorted/14193c4b0.h"
#include "unsorted/141e92620.h"
#include "unsorted/143c9ab60.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e52750.h"
#include "unsorted/144f514d0.h"
#include "unsorted/1450021b0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451ed0d0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_141b8ebb0(struct s_141b8ebb0_0 *a1, struct s_141b8ebb0_1 *a2, uint8_t a3, struct s_141b8ebb0_3 *a4, uint8_t a5)
{
    uint32_t v1, v18, v19, v27, v41, v51, v58;
    struct s_141b8ebb0_33 *v2;
    struct s_141b8ebb0_34 *v3;
    uint64_t v4, v5, v6, v14, v15, v17, v23, v24, v26, v32, v36, v37, v40, v47, v48, v50, v54, v55, v57,
        v59;
    uint8_t v7;
    void *v8, *v10, *v21, *v43;
    int32_t v9, v20, v35, v38, v46, v53;
    uint128_t v11, v12, v28, v29, v30, v31, v33, v42, v44;
    struct s_141b8ebb0_35 *v13, *v22, *v34, *v45, *v52;
    struct s_141b8ebb0_36 *v16;
    struct s_141b8ebb0_39 *v25;
    struct s_141b8ebb0_38 *v39;
    struct s_141b8ebb0_40 *v49;
    struct s_141b8ebb0_42 *v56;
    uint8_t local_f8[88];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (((a2 == NULL) | ((a3 & 1) == 0)) != 0) {
        v1 = 17;
    } else {
        if (a2->f0x30_8 != 3) {
            v1 = 17;
        } else if ((uint8_t)sub_144e52750(a2, __noarg, __noarg, a4) != 0) {
            v1 = 16;
        } else {
            v2 = (struct s_141b8ebb0_33 *)sub_1450da490(a2->f0x9c_32);
            if (v2 == NULL) {
                v1 = 15;
            } else if ((v2->f0x10_8 & 4) != 0) {
                v1 = 1;
            } else {
                v1 = 15;
            }
        }
        v3 = (struct s_141b8ebb0_34 *)sub_144f515e0(a2);
        if ((a1->f0xb79_8 & 8) != 0) {
            v4 = sub_1450021b0(a1->f0x688_64);
            if ((((uint64_t)v3 == v4) | (v4 == (uint64_t)a2)) != 0) {
                return 0;
            }
        }
        if (v3->f0x30_8 == 2) {
            *(uint8_t *)local_f8 = 0;
            v5 = sub_1418d1980(a1, v3, 0);
            v6 = sub_143c9dec0(a1, v3, a4, (uint32_t)v5, local_f8, 0);
            return v6;
        }
    }
    v7 = a5;
    v8 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144e23920(*(uint32_u *)(v8 + 156)) != 0) {
        v9 = a4->f0x4_32;
        v10 = (void *)a4->f0x38_64;
        v11 = *(uint128_t *)(v10 + ((int64_t)v9 << 4));
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v12);
        local_68 = v11;
        v13 = (struct s_141b8ebb0_35 *)a4->f0x30_64;
        if (lshr32(v13->f0x8c_32, (uint32_t)(v9 != 0)) & 1) {
            v14 = 0xffff000000000000;
        } else {
            v14 = (uint64_t)*(uint16_u *)(v10 + ((int64_t)v9 << 1) + 240) << 48;
        }
        v15 = sub_1401c0010(*(uint64_u *)((void *)a4 + ((int64_t)v9 << 3) + 32), *(uint16_u *)((void *)v13 + ((uint64_t)(uint32_t)v9 << 1) + 40));
        v16 = *(ptr_u *)((void *)a4 + ((int64_t)(int32_t)a4->f0x4_32 << 3) + 32);
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v18 = v16->f0x10_32;
            v17 = v18 + (v18 == 0);
        }
        v19 = (uint32_t)(uint16_t)v12 | 0x10000;
        sub_14026e850(local_f8, v16, ((uint64_t)(uint16_t)v15 << 32) | (v17 | v14), &local_68, v19);
        v20 = a4->f0x0_32;
        v21 = (void *)a4->f0x38_64;
        local_78 = *(uint128_t *)(v21 + ((int64_t)v20 << 4));
        v22 = (struct s_141b8ebb0_35 *)a4->f0x30_64;
        if (lshr32(v22->f0x8c_32, (uint32_t)(v20 != 0)) & 1) {
            v23 = 0xffff000000000000;
        } else {
            v23 = (uint64_t)*(uint16_u *)(v21 + ((int64_t)v20 << 1) + 240) << 48;
        }
        v24 = sub_1401c0010(*(uint64_u *)((void *)a4 + ((int64_t)v20 << 3) + 32), *(uint16_u *)((void *)v22 + ((uint64_t)(uint32_t)v20 << 1) + 40));
        v25 = *(ptr_u *)((void *)a4 + ((int64_t)(int32_t)a4->f0x0_32 << 3) + 32);
        if (v25 == NULL) {
            v26 = 0;
        } else {
            v27 = v25->f0x10_32;
            v26 = v27 + (v27 == 0);
        }
        sub_14026e850(&local_58, v25, ((uint64_t)(uint16_t)v24 << 32) | (v26 | v23), &local_78, v19);
        v28 = v_fsub32x4(*(uint128_t *)local_f8, local_58);
        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(&g_14ab767a8, 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v29 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_f8[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_f8[32] = v29;
        *(ptr_u *)local_f8 = local_f8;
        *(uint32_u *)&local_f8[8] = 8;
        *(uint32_u *)&local_f8[24] = 0;
        *(uint8_t *)&local_f8[28] = 0;
        *(uint64_u *)&local_f8[16] = 0xffffffff00000000;
        *(uint32_u *)&local_f8[56] = 0;
        sub_1451eda70(local_f8);
        v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        *(uint32_u *)&local_f8[56] = ((uint32_t)v7 << 15) + (uint64_t)(*(uint32_u *)&local_f8[56] & 0xffff3fff) + 0x4000;
        if ((v_fcmp_uge32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 0;
        }
        v32 = sub_140332520(v8, local_f8);
        if ((uint8_t)v32 == 0) {
            return 0;
        }
        return (v32 & 0xffffffffffffff00) | 1;
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v33 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_f8[80] = *(uint64_u *)&g_14ab767b0;
    *(uint128_t *)&local_f8[64] = v33;
    v34 = (struct s_141b8ebb0_35 *)a4->f0x30_64;
    v35 = a4->f0x4_32;
    if (lshr32(v34->f0x8c_32, (uint32_t)(v35 != 0)) & 1) {
        v36 = 0xffff000000000000;
    } else {
        v36 = (uint64_t)*(uint16_u *)(a4->f0x38_64 + ((int64_t)v35 << 1) + 240) << 48;
    }
    v37 = sub_1401c0010(*(uint64_u *)((void *)a4 + ((int64_t)v35 << 3) + 32), *(uint16_u *)((void *)v34 + ((uint64_t)(uint32_t)v35 << 1) + 40));
    v38 = a4->f0x4_32;
    v39 = *(ptr_u *)((void *)a4 + ((int64_t)v38 << 3) + 32);
    if (v39 == NULL) {
        v40 = 0;
    } else {
        v41 = v39->f0x10_32;
        v40 = v41 + (v41 == 0);
    }
    v42 = *(uint128_t *)&local_f8[64];
    *(ptr_u *)local_f8 = local_f8;
    *(uint32_u *)&local_f8[8] = v1;
    *(uint32_u *)&local_f8[24] = 0;
    *(uint8_t *)&local_f8[28] = 0;
    *(uint64_u *)&local_f8[16] = ((uint64_t)(uint16_t)v37 << 32) | (v40 | v36);
    *(uint64_u *)&local_f8[48] = *(uint64_u *)&local_f8[80];
    *(uint128_u *)&local_f8[32] = v42;
    *(uint32_u *)&local_f8[56] = 0;
    sub_1451eda70(local_f8);
    *(uint32_u *)&local_f8[56] = ((uint32_t)v7 << 15) + (uint64_t)(*(uint32_u *)&local_f8[56] & 0xffff3fff) + 0x4000;
    v43 = (void *)a4->f0x38_64;
    local_88 = *(uint128_t *)(v43 + ((int64_t)v38 << 4));
    v44 = *(uint128_t *)(v43 + 64);
    if (v38 != 0) {
        v44 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    local_98 = v44;
    v45 = (struct s_141b8ebb0_35 *)a4->f0x30_64;
    v46 = a4->f0x0_32;
    if (lshr32(v45->f0x8c_32, (uint32_t)(v46 != 0)) & 1) {
        v47 = 0xffff000000000000;
    } else {
        v47 = (uint64_t)*(uint16_u *)(v43 + ((int64_t)v46 << 1) + 240) << 48;
    }
    v48 = sub_1401c0010(*(uint64_u *)((void *)a4 + ((int64_t)v46 << 3) + 32), *(uint16_u *)((void *)v45 + ((uint64_t)(uint32_t)v46 << 1) + 40));
    v49 = *(ptr_u *)((void *)a4 + ((int64_t)(int32_t)a4->f0x0_32 << 3) + 32);
    if (v49 == NULL) {
        v50 = 0;
    } else {
        v51 = v49->f0x10_32;
        v50 = v51 + (v51 == 0);
    }
    v52 = (struct s_141b8ebb0_35 *)a4->f0x30_64;
    v53 = a4->f0x4_32;
    if (lshr32(v52->f0x8c_32, (uint32_t)(v53 != 0)) & 1) {
        v54 = 0xffff000000000000;
    } else {
        v54 = (uint64_t)*(uint16_u *)(a4->f0x38_64 + ((int64_t)v53 << 1) + 240) << 48;
    }
    v55 = sub_1401c0010(*(uint64_u *)((void *)a4 + ((int64_t)v53 << 3) + 32), *(uint16_u *)((void *)v52 + ((uint64_t)(uint32_t)v53 << 1) + 40));
    v56 = *(ptr_u *)((void *)a4 + ((int64_t)(int32_t)a4->f0x4_32 << 3) + 32);
    if (v56 == NULL) {
        v57 = 0;
    } else {
        v58 = v56->f0x10_32;
        v57 = v58 + (v58 == 0);
    }
    sub_141e92620(v8, local_f8, &local_88, &local_98, ((uint64_t)(uint16_t)v55 << 32) | (v57 | v54), v50 | v47 | ((uint64_t)(uint16_t)v48 << 32));
    v59 = sub_140332520(v8, local_f8);
    if ((uint8_t)v59 != 0) {
        return (v59 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
