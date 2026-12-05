#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e7f580.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007f90.h"
#include "unsorted/14002e160.h"
#include "unsorted/1402a4f50.h"
#include "unsorted/1443ad620.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145267350.h"
#include "unsorted/145647140.h"
#include "unsorted/145bb6410.h"
#include "unsorted/145f0bd40.h"

int32_t sub_141e7f580(struct s_141e7f580_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v12, v15, v17, v21, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v42, v43, v45,
        v47, v48, v52, v55, v58, v62, v63, v64, v66, v67, v68;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v41, *v46, *v50, *v54, *v56, *v57, *v59;
    uint64_t v3, v11, v14, v16, v18, v40, v44, v51, v53, v60, v65;
    struct s_141e7f580_33 *v4;
    bool v13, v34, v61;
    v256_t v19, v20;
    uint8_t v22, v23, v24, v25, v26, v27, v28, v49;
    uint8_t local_e8[8];
    uint8_t local_e0[56];
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint32_t local_7c;
    uint8_t local_78[32];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    a1->f0x40_32 = *(uint32_u *)(a5 + 4);
    a1->f0xe10_32 = 4;
    local_a8 = 0;
    if ((int32_t)VCALL(a2, 3)(a2, &g_1465f4bc8, 1, 0, &local_a8)   < 0) {
        v1 = 12;
    } else {
        v2 = (void *)local_a8;
        *(uint64_u *)local_e0 = 0;
        v3 = VCALL(v2, 8)(v2, local_e0);
        v4 = *(ptr_u *)local_e0;
        if (((v4 != NULL) & ((int32_t)v3 > -1)) != 1) {
            v1 = 12;
        } else {
            v1 = v4->f0x2_16;
            CoTaskMemFree(v4);
        }
        v5 = (void *)local_a8;
        VCALL(v5, 2)(v5);
    }
    if ((int32_t)VCALL(a2, 3)(a2, &g_1465f4bd8, 1, 0, (void *)a1 + 1264)   < 0) {
        sub_145bb64a0(a1);
        return 0;
    }
    *(uint64_u *)local_a0 = 0;
    v6 = (void *)a1->f0x4f0_64;
    if ((int32_t)VCALL(v6, 6)(v6, local_a0)   < 0) {
        sub_145bb64a0(a1);
        return 0;
    }
    v7 = *(ptr_u *)local_a0;
    *(uint64_u *)local_90 = 0;
    if ((int32_t)VCALL(v7, 3)(v7, &local_7c)   < 0 || local_7c == 0) {
        sub_145bb64a0(a1);
        return 0;
    }
    v8 = *(ptr_u *)local_a0;
    if ((int32_t)VCALL(v8, 4)(v8, 0, local_90)   < 0) {
        sub_145bb64a0(a1);
        return 0;
    }
    v9 = (void *)a1->f0x4f0_64;
    if ((int32_t)VCALL(v9, 8)(v9, *(uint64_u *)local_90)   <= -1 && local_7c < 2) {
        sub_145bb64a0(a1);
        return 0;
    }
    v10 = *(ptr_u *)&g_14764e850;
    if (v10 != NULL) {
        v11 = VCALL(v10, 4)(v10);
        v12 = *(uint8_t *)&g_149aea534 != 0 ? 2 : v1;
        v13 = v12 > 6;
        a1->f0xe20_8 = v13;
        if ((uint8_t)v11 != 0) {
            if ((uint8_t)(a3 != 0 ? (uint32_t)v13 : (uint32_t)(v12 != 2)) == 0) {
                v14 = 0;
            } else if (((v12 != 6) | a3) == 0) {
                v14 = 3;
            } else {
                v14 = 10;
            }
            sub_1443aefc0(v14);
        }
    } else {
        a1->f0xe20_8 = ~*(uint8_t *)&g_149aea534 & (v1 > 6);
    }
    if (a4 != 0 && *(uint64_u *)&g_14764e850 != 0) {
        *(uint8_t *)&g_14764e858 = 1;
    }
    v15 = *(uint32_u *)&g_149ab3c78;
    v16 = (uint64_t)v15 - 11;
    *(uint64_u *)&local_e0[40] = v16;
    v17 = (uint32_t)!(((uint64_t)2051 >> ((uint64_t)v15 & 0x3f)) & 1) << 5;
    v18 = v_shuffle64x2((uint128_t)v15, (uint128_t)v15, 0, 0);
    v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(and256(v_lshr64x4(v256(0x803, 0x867, 0x9ef, 0x9ef), v18), v256(0x1, 0x1, 0x1, 0x1)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(and256(v_lshr64x4(v256(0x81f, 0x81f, 0xabf, 0xabf), v18), v256(0x1, 0x1, 0x1, 0x1)), v256(0, 0, 0, 0))));
    v20 = v_shuffle64x4(v19, v19, 0, 2, 1, 3);
    v21 = movemask32x8(v_shuffle64x4(v20, v20, 0, 2, 1, 3));
    v22 = ((uint8_t)v21 & 2) >> 1;
    v23 = ((uint8_t)v21 & 4) >> 2;
    v24 = ((uint8_t)v21 & 8) >> 3;
    v25 = ((uint8_t)v21 & 0x10) >> 4;
    v26 = ((uint8_t)v21 & 0x20) >> 5;
    v27 = ((uint8_t)v21 & 0x40) >> 6;
    v28 = (uint8_t)v21 >> 7;
    v29 = v28 == 0 ? v17 + 6 : v17 | 0x46;
    *(uint8_t *)&local_78[25] = v22;
    *(uint8_t *)&local_78[31] = v28;
    *(uint8_t *)&local_78[30] = v27;
    *(uint8_t *)&local_78[29] = v26;
    *(uint8_t *)&local_78[28] = v25;
    *(uint8_t *)&local_78[27] = v24;
    *(uint8_t *)&local_78[26] = v23;
    v30 = v27 == 0 ? v29 : v29 + 8;
    v31 = v16 < 0xfffffffffffffff6 ? v30 : v30 + 16;
    v32 = v26 == 0 ? v31 : v31 | 0x80;
    v33 = v25 == 0 ? v32 : v32 | 0x100;
    v34 = v15 != 12;
    v35 = v34 ? v33 : v33 | 0x20000;
    v36 = v24 == 0 ? v35 : v35 | 0x200;
    v37 = v23 == 0 ? v36 : v36 | 0x400;
    v38 = v22 == 0 ? v37 : v37 | 0x800;
    v39 = ((uint8_t)v21 & 1) == 0 ? v38 : v38 | 0x1000;
    *(uint64_u *)&local_90[8] = *(uint32_u *)(g_1465f44d0 + ((uint64_t)v15 << 2));
    a1->f0x5fc_32 = 0;
    a1->f0x4fc_32 = 0;
    if (a1->f0x40_32 != 0) {
        *(uint32_u *)&local_a0[12] = v21;
        *(uint64_u *)&local_e0[48] = v15;
        v40 = 0;
        do {
            v41 = (void *)CreateEventA(0, 0, 0, 0);
            v42 = a1->f0x514_32;
            a1->f0x514_32 = v42 + 1;
            *(ptr_u *)((void *)a1 + ((uint64_t)v42 << 3) + 1304) = v41;
            v43 = a1->f0x5fc_32;
            a1->f0x5fc_32 = v43 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v43 << 2) + 1536) = *(uint32_u *)(a5 + (v40 << 2) + 8);
            *(uint64_u *)local_e0 = *(uint64_u *)local_90;
            *(uint32_u *)&local_e0[8] = v34 ? v39 : v39 | 0x1e000;
            *(uint64_u *)&local_e0[12] = 0;
            *(uint32_u *)&local_e0[20] = 6;
            v44 = *(uint64_u *)((void *)a1 + (v40 << 3) + 1304);
            *(uint128_t *)local_78 = 0;
            *(uint16_u *)local_78 = 65;
            *(uint32_u *)&local_78[8] = 40;
            *(ptr_u *)&local_78[16] = local_e0;
            *(uint64_u *)&local_e0[24] = v44;
            *(uint64_u *)&local_e0[32] = 0;
            v45 = a1->f0x4fc_32;
            v46 = (void *)a1->f0x4f0_64;
            a1->f0x4fc_32 = v45 + 1;
            if ((uint32_t)VCALL(v46, 10)(v46, local_78, &g_1465f4be8, (void *)a1 + 1280 + ((uint64_t)v45 << 3))   != 0) {
                sub_145bb64a0(a1);
                return 0;
            }
            v47 = a1->f0x40_32;
            v40 = v40 + 1;
        } while (v40 < v47);
        v48 = *(uint64_u *)&local_e0[48];
        v49 = *(uint32_u *)&local_a0[12];
        if (v47 != 0) {
            v50 = (void *)a1 + 96;
            v51 = 0;
            do {
                v52 = a1->f0x4c_32;
                a1->f0x4c_32 = v52 + 1;
                v53 = (uint64_t)a1 + 80 + (uint64_t)v52 * 592;
                *(uint64_u *)(v53 + 8) = v53 + 16;
                *(uint64_u *)v53 = 36;
                v54 = v50 - 16;
                if (*(uint32_u *)v54 == 0) {
                    v55 = *(uint32_u *)(v50 - 12);
                    v56 = v50 - 8;
                    v57 = *(ptr_u *)v56;
                    if (v55 != 0) {
                        memcpy(v50, v57, (uint64_t)v55 << 4);
                    }
                    if (((v57 == NULL) | (v50 == v57)) == 0) {
                        sub_144d9c130(v57);
                    }
                    v58 = *(uint64_u *)&local_90[8];
                    *(ptr_u *)v56 = v50;
                    *(uint32_u *)v54 = v58;
                    v59 = v50;
                } else {
                    v59 = *(ptr_u *)(v50 - 8);
                }
                memset(v59, 0, (uint64_t)*(uint32_u *)(v50 - 12) << 4);
                v51 = v51 + 1;
                v50 = v50 + 592;
            } while (v51 < a1->f0x40_32);
        }
    } else {
        v48 = v15;
        v49 = v21;
    }
    v60 = *(uint64_u *)&local_90[8];
    __chkstk();
    *(uint32_u *)&local_78[4] = 0;
    *(ptr_u *)&local_78[8] = (void *)local_e8 - (v60 << 4);
    *(uint32_u *)local_78 = v60;
    sub_145f0bd40(a1, 2, local_78);
    sub_145f0bd40(a1, 4, local_78);
    if (((uint8_t)((uint64_t)2051 >> ((uint8_t)v48 & 0x3f)) & 1) == 0) {
        sub_145f0bd40(a1, 32, local_78);
    }
    if (*(uint8_t *)&local_78[31] != 0) {
        sub_145f0bd40(a1, 64, local_78);
    }
    if (*(uint8_t *)&local_78[30] != 0) {
        sub_145f0bd40(a1, 8, local_78);
    }
    if (*(uint64_u *)&local_e0[40] > 0xfffffffffffffff5) {
        sub_145f0bd40(a1, 16, local_78);
    }
    if (*(uint8_t *)&local_78[29] != 0) {
        sub_145f0bd40(a1, 128, local_78);
    }
    if (*(uint8_t *)&local_78[28] != 0) {
        sub_145f0bd40(a1, 256, local_78);
    }
    v61 = v48 == 12;
    if (v61) {
        sub_145f0bd40(a1, 0x20000, local_78);
    }
    if (*(uint8_t *)&local_78[27] != 0) {
        sub_145f0bd40(a1, 512, local_78);
    }
    if (*(uint8_t *)&local_78[26] != 0) {
        sub_145f0bd40(a1, 1024, local_78);
    }
    if (*(uint8_t *)&local_78[25] != 0) {
        sub_145f0bd40(a1, 2048, local_78);
    }
    if ((v49 & 1) != 0) {
        sub_145f0bd40(a1, 4096, local_78);
    }
    if (v61) {
        sub_145f0bd40(a1, 8192, local_78);
        sub_145f0bd40(a1, 0x4000, local_78);
        sub_145f0bd40(a1, 0x8000, local_78);
        sub_145f0bd40(a1, 0x10000, local_78);
    }
    v62 = *(uint64_u *)&local_90[8];
    *(uint32_u *)&g_146cee0a8 = v62;
    a1->f0xe1c_32 = v62;
    v63 = v62 * a1->f0xe10_32;
    v64 = v63 << 8;
    a1->f0xe14_32 = v64;
    a1->f0xe18_32 = v63 << 10;
    v65 = sub_1443aefe0(a1, v64);
    v66 = v65;
    if ((uint8_t)v65 == 0) {
        sub_145bb64a0(a1);
        return v66;
    }
    *(uint64_u *)local_e0 = 0x200000002;
    *(uint128_u *)&local_e0[8] = 0;
    v67 = 0;
    do {
        sub_145267720(a1, local_e0);
        v68 = v67 + 1;
        v67 = v68;
    } while (v67 < a1->f0xe10_32 - 1);
    return v66;
}
