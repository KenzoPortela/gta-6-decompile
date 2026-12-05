#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144854850.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14006b940.h"
#include "unsorted/140358c00.h"
#include "unsorted/1407b0760.h"
#include "unsorted/1410f4d70.h"
#include "unsorted/1414ea9b0.h"
#include "unsorted/141998d00.h"
#include "unsorted/141a18740.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/1458b5580.h"
#include "unsorted/145a26430.h"
#include "unsorted/145e73a00.h"

void sub_144854850(struct s_144854850_0 *a1, uint64_t a2, struct s_144854850_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v10, v13, v18, v19, v20, v21, v22, v26, v28, v29, v32, v35, v36, v39, v42, v45, v47,
        v50, v53;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v12, v15, v17, v23, v30, v31, v38, v41, v44, v49, v52, v55;
    void *v11, *v14, *v16, *v24, *v33, *v34, *v40, *v51;
    uint128_t v25, v27;
    struct s_1410f5110_1 *v37;
    struct s_141a18740_1 *v43;
    struct s_141998d00_0 *v46;
    struct s_1410f5110_1 *v48;
    struct s_141a18740_1 *v54;
    uint64_t local_d0;
    uint32_t local_c4;
    uint8_t local_c0[44];
    uint8_t local_80[44];

    v1 = a5;
    a1->f0x388_64 = a2;
    if ((void *)a3 != a1) {
        sub_1407b0760(a1);
        v2 = a3->f0x4_32;
        if (v2 > a1->f0x0_32 * 1392 / 100) {
            if (v2 < 14) {
                v3 = 1;
            } else {
                v4 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
                v5 = (v4 >> 1) | v4;
                v6 = (v5 >> 2) | v5;
                v7 = (v6 >> 4) | v6;
                v8 = (v7 >> 8) | v7;
                v9 = (v8 >> 16) | v8;
                v3 = (((v9 >> 32) | v9) + 1) >> 4;
            }
            sub_145e73a00(a1, v3);
            v10 = a1->f0x0_32;
            if (v10 != 0) {
                v11 = (void *)a1->f0x8_64;
                v12 = 0;
                do {
                    *(uint64_u *)(v11 + v12) = 0x8080808080808080;
                    *(uint64_u *)(v11 + v12 + 8) = 0x8080808080808080;
                    v12 = v12 + 400;
                } while ((uint64_t)v10 * 400 != v12);
            }
            v13 = a3->f0x4_32;
        } else {
            v13 = v2;
        }
        if (v13 != 0) {
            v14 = (void *)a3->f0x8_64;
            do {
                local_d0 = (uint64_t)v14 + 16;
                v15 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v14 + v15))) goto continue_b27;
                    v16 = (void *)a1->f0x8_64;
                    v17 = v15 * 24;
                    v18 = *(uint32_u *)(local_d0 + v17);
                    v19 = a1->f0x0_32 - 1;
                    v20 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
                    v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
                    v22 = (v21 >> 16) ^ v21;
                    v23 = (v22 >> 7) & v19;
                    v24 = v16 + v23 * 400;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    if (v26 == 0) {
                        for (;;) {
                            v23 = ((uint32_t)v23 + 1) & v19;
                            v24 = v16 + v23 * 400;
                            v27 = *(uint128_t *)v24;
                            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                            if (v28 != 0) {
                                v29 = v28;
                                break;
                            }
                        }
                    } else {
                        v29 = v26;
                    }
                    v30 = local_d0 + v17;
                    v31 = ctz32(v29);
                    *(uint8_t *)(v24 + v31) = (uint8_t)v22 & 0x7f;
                    v32 = *(uint32_u *)v30;
                    v33 = v24 + v31 * 24;
                    v34 = v33 + 24;
                    *(uint32_u *)(v33 + 16) = v32;
                    *(uint64_u *)v34 = 0;
                    *(uint32_u *)(v33 + 32) = 0;
                    sub_1458b5580(v34, v30 + 8, v32);
                    v13 = v13 - 1;
                continue_b27:
                    v15 = v15 + 1;
                } while (v15 != 16);
                v14 = v14 + 400;
            } while (v13 != 0);
            v35 = a3->f0x4_32;
        } else {
            v35 = 0;
        }
        a1->f0x4_32 = v35;
    }
    a1->f0x398_32 = a4;
    a1->f0x3b7_8 = v1;
    sub_144854c10(a1);
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_80[8] = 0;
    *(uint64_u *)&local_80[16] = 0;
    *(uint32_u *)&local_80[24] = 0;
    *(uint64_u *)&local_80[32] = 0;
    *(uint32_u *)&local_80[40] = 0;
    sub_141998d00(a1->f0x370_64, local_80);
    v36 = *(uint32_u *)&local_80[8];
    if (v36 != 0) {
        v37 = *(ptr_u *)local_80;
        v38 = v36;
        do {
            sub_1410f5110(a1, v37, 0, a4);
            v37 = (void *)v37 + 12;
            v38 = v38 - 1;
        } while (v38 != 0);
    }
    v39 = *(uint32_u *)&local_80[24];
    if (v39 != 0) {
        v40 = *(ptr_u *)&local_80[16];
        v41 = v39;
        do {
            sub_145a26430(a1, v40);
            v40 = v40 + 4;
            v41 = v41 - 1;
        } while (v41 != 0);
    }
    v42 = *(uint32_u *)&local_80[40];
    if (v42 != 0) {
        v43 = *(ptr_u *)&local_80[32];
        v44 = v42;
        do {
            sub_141a18740(a1, v43, 0);
            v43 = (void *)v43 + 12;
            v44 = v44 - 1;
        } while (v44 != 0);
    }
    sub_144dd3330(*(uint32_u *)(a1->f0x370_64 + 13), &local_c4);
    v45 = local_c4;
    v46 = (struct s_141998d00_0 *)sub_144dd3550(sub_144ddb100(6), v45, 3);
    if (v46 == NULL) {
        return;
    }
    *(uint64_u *)local_c0 = 0;
    *(uint32_u *)&local_c0[8] = 0;
    *(uint64_u *)&local_c0[16] = 0;
    *(uint32_u *)&local_c0[24] = 0;
    *(uint64_u *)&local_c0[32] = 0;
    *(uint32_u *)&local_c0[40] = 0;
    sub_141998d00(v46, local_c0);
    v47 = *(uint32_u *)&local_c0[8];
    if (v47 != 0) {
        v48 = *(ptr_u *)local_c0;
        v49 = v47;
        do {
            sub_1410f5110(a1, v48, 0, a4);
            v48 = (void *)v48 + 12;
            v49 = v49 - 1;
        } while (v49 != 0);
    }
    v50 = *(uint32_u *)&local_c0[24];
    if (v50 != 0) {
        v51 = *(ptr_u *)&local_c0[16];
        v52 = v50;
        do {
            sub_145a26430(a1, v51);
            v51 = v51 + 4;
            v52 = v52 - 1;
        } while (v52 != 0);
    }
    v53 = *(uint32_u *)&local_c0[40];
    if (v53 != 0) {
        v54 = *(ptr_u *)&local_c0[32];
        v55 = v53;
        do {
            sub_141a18740(a1, v54, 0);
            v54 = (void *)v54 + 12;
            v55 = v55 - 1;
        } while (v55 != 0);
    }
    return;
}

void sub_144854c10(struct s_144854c10_0 *a1)
{
    a1->f0x3ac_32 = *(uint32_u *)&g_14aa31a7c;
    a1->f0x3b0_32 = *(uint32_u *)&g_14aa31a9c;
    return;
}
