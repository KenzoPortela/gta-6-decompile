#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415db2f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140955e40.h"
#include "unsorted/140982670.h"
#include "unsorted/144d9e3f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144efb370.h"
#include "unsorted/144f8d270.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145647140.h"

uint64_t class_14634d3a0__vf6(uint64_t a1, void *a2, struct s_1415db2f0_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1415db2f0_32 *v1;
    int32_t v2;
    uint64_t v3, v5, v6, v8, v12, v15, v18, v19, v26, v29, v31, v34, v35, v39, v47, v49, v51, v55, v56,
        v57, v58;
    uint128_t v4, v23, v37;
    int64_t v7, v11, v13, v14, v25, v27, v28, v30, v42, v43, v44, v45, v46, v48, v50, v52;
    uint32_t v9, v10, v16, v17, v20, v21, v24, v32, v33, v40, v41, v53, v54, v59;
    struct s_1415db2f0_34 *v22;
    void *v36, *v38, *v60;
    uint8_t local_a8[16];
    uint8_t local_98[88];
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
    *(uint128_t *)local_98 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(local_98, local_a8);
    v1 = *(ptr_u *)&g_1492dce40;
    v2 = v1->f0x50_32;
    __chkstk();
    v3 = (uint64_t)local_a8 - ((int64_t)v2 << 4);
    ((void (*)(FD_ANYARGS))sub_1415db7b0)(  &v4);
    *(uint32_u *)(v3 - 16) = v2;
    *(uint8_t *)(v3 - 8) = 0;
    v5 = sub_144f8d270(v1, local_a8, v4, v3, __unset(stack_28), __unset(stack_30));
    if ((int32_t)v5 > 24) {
        *(uint64_u *)&local_98[24] = v3 + 368;
        *(uint64_u *)&local_98[32] = v3 + 176;
        *(uint64_u *)&local_98[56] = (uint64_t)(uint32_t)v5 << 4;
        *(uint64_u *)&local_98[72] = 12;
        do {
            v6 = *(uint64_u *)&local_98[72];
            v7 = v6 - 1;
            *(uint64_u *)&local_98[72] = v7;
            v8 = v3 + (v7 << 4);
            v9 = *(uint32_u *)(v8 + 8);
            v10 = *(uint32_u *)(v8 + 12);
            *(uint64_u *)&local_98[48] = *(uint64_u *)v8;
            *(uint32_u *)&local_98[84] = v9;
            *(uint32_u *)&local_98[64] = v10;
            if (v6 <= 11) {
                v11 = *(uint64_u *)&local_98[72];
                do {
                    v12 = v11 << 1;
                    v13 = v12 + 2;
                    v7 = v12 + 1;
                    if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(v3 + (v13 << 4) + 8), *(uint32_u *)(v3 + (v7 << 4) + 8)) == 0) {
                        v7 = v13;
                    }
                    *(uint128_t *)(v3 + (v11 << 4)) = *(uint128_t *)(v3 + (v7 << 4));
                    v11 = v7;
                } while (v11 < 11);
            }
            if (v7 == 11) {
                *(uint128_t *)*(uint64_u *)&local_98[32] = *(uint128_t *)*(uint64_u *)&local_98[24];
                v7 = 23;
            }
            if (v7 >= (int64_t)v6) {
                for (;;) {
                    v14 = (v7 - 1) >> 1;
                    v15 = v3 + (v14 << 4);
                    if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(v15 + 8), *(uint32_u *)&local_98[84]) == 0) break;
                    *(uint128_t *)(v3 + (v7 << 4)) = *(uint128_t *)v15;
                    if (v14 < (int64_t)v6) {
                        v7 = v14;
                        goto continue_b17;
                    }
                    v7 = v14;
                }
            }
        continue_b17:
            v16 = *(uint32_u *)&local_98[84];
            v17 = *(uint32_u *)&local_98[64];
            v18 = v3 + (v7 << 4);
            *(uint64_u *)v18 = *(uint64_u *)&local_98[48];
            *(uint32_u *)(v18 + 8) = v16;
            *(uint32_u *)(v18 + 12) = v17;
        } while (v6 > 1);
        *(uint64_u *)&local_98[56] = *(uint64_u *)&local_98[56] + v3;
        v19 = v3 + 384;
        *(uint64_u *)&local_98[48] = v19;
        *(uint64_u *)&local_98[72] = v19;
        do {
            v20 = *(uint32_u *)(v3 + 8);
            v21 = *(uint32_u *)(*(uint64_u *)&local_98[72] + 8);
            *(uint32_u *)&local_98[84] = v21;
            if ((uint8_t)sub_144d9e3f0(v21, v20) == 0) goto continue_1415db648;
            v22 = *(ptr_u *)&local_98[72];
            v23 = *(uint128_u *)v3;
            v24 = v22->f0xc_32;
            *(uint64_u *)&local_98[40] = v22->f0x0_64;
            *(uint32_u *)&local_98[64] = v24;
            *(uint128_u *)v22 = v23;
            v25 = 0;
            do {
                v26 = v25 << 1;
                v27 = v26 + 2;
                v28 = v26 + 1;
                if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(v3 + (v27 << 4) + 8), *(uint32_u *)(v3 + (v28 << 4) + 8)) == 0) {
                    v28 = v27;
                }
                *(uint128_t *)(v3 + (v25 << 4)) = *(uint128_t *)(v3 + (v28 << 4));
                v25 = v28;
            } while (v25 < 11);
            if (v28 == 11) {
                *(uint128_t *)*(uint64_u *)&local_98[32] = *(uint128_t *)*(uint64_u *)&local_98[24];
                v28 = 23;
            }
            for (;;) {
                v29 = v28 - 1;
                v30 = v29 >> 1;
                v31 = v3 + (v30 << 4);
                if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(v31 + 8), *(uint32_u *)&local_98[84]) == 0) break;
                *(uint128_t *)(v3 + (v28 << 4)) = *(uint128_t *)v31;
                if (v29 <= 1) {
                    v28 = 0;
                    break;
                }
                v28 = v30;
            }
            v32 = *(uint32_u *)&local_98[84];
            v33 = *(uint32_u *)&local_98[64];
            v34 = v3 + (v28 << 4);
            *(uint64_u *)v34 = *(uint64_u *)&local_98[40];
            *(uint32_u *)(v34 + 8) = v32;
            *(uint32_u *)(v34 + 12) = v33;
        continue_1415db648:
            v35 = *(uint64_u *)&local_98[72] + 16;
            *(uint64_u *)&local_98[72] = v35;
        } while (v35 < *(uint64_u *)&local_98[56]);
        do {
            v36 = *(ptr_u *)&local_98[48];
            v37 = *(uint128_u *)v3;
            v38 = v36 - 16;
            v39 = *(uint64_u *)v38;
            v40 = *(uint32_u *)(v36 - 8);
            v41 = *(uint32_u *)(v36 - 4);
            *(ptr_u *)&local_98[48] = v38;
            v42 = (uint64_t)v38 - v3;
            *(uint64_u *)&local_98[72] = v42;
            v43 = (v42 >> 4) - 1;
            *(uint64_u *)&local_98[40] = v43;
            v44 = v43 >> 1;
            *(uint64_u *)&local_98[64] = v39;
            *(uint32_u *)&local_98[84] = v40;
            *(uint32_u *)&local_98[56] = v41;
            *(uint128_u *)v38 = v37;
            if (v44 < 1) {
                v45 = 0;
            } else {
                v46 = 0;
                do {
                    v47 = v46 << 1;
                    v48 = v47 + 2;
                    v45 = v47 + 1;
                    if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(v3 + (v48 << 4) + 8), *(uint32_u *)(v3 + (v45 << 4) + 8)) == 0) {
                        v45 = v48;
                    }
                    *(uint128_t *)(v3 + (v46 << 4)) = *(uint128_t *)(v3 + (v45 << 4));
                    v46 = v45;
                } while (v46 < v44);
            }
            if ((*(uint8_t *)&local_98[72] & 0x10) == 0 && v45 == v44) {
                v45 = *(uint64_u *)&local_98[40];
                *(uint128_t *)(v3 + (v44 << 4)) = *(uint128_t *)(v3 + (v45 << 4));
            }
            if (v45 < 1) goto continue_b48;
            for (;;) {
                v49 = v45 - 1;
                v50 = v49 >> 1;
                v51 = v3 + (v50 << 4);
                if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(v51 + 8), *(uint32_u *)&local_98[84]) == 0) break;
                *(uint128_t *)(v3 + (v45 << 4)) = *(uint128_t *)v51;
                if (v49 <= 1) {
                    v45 = 0;
                    break;
                }
                v45 = v50;
            }
        continue_b48:
            v52 = *(uint64_u *)&local_98[72];
            v53 = *(uint32_u *)&local_98[84];
            v54 = *(uint32_u *)&local_98[56];
            v55 = v3 + (v45 << 4);
            *(uint64_u *)v55 = *(uint64_u *)&local_98[64];
            *(uint32_u *)(v55 + 8) = v53;
            *(uint32_u *)(v55 + 12) = v54;
        } while (v52 > 16);
        a3->f0x4000_32 = 0;
        v5 = 24;
    } else {
        a3->f0x4000_32 = 0;
        if ((int32_t)v5 < 1) {
            return v5;
        }
    }
    v56 = v3 + 8;
    v57 = 0;
    v58 = (uint32_t)v5;
    for (;;) {
        v5 = sub_145310cd0(*(uint64_u *)(*(uint64_u *)(v56 - 8) - 106));
        if (v5 != (uint64_t)a2) {
            v59 = v57 + 1;
            a3->f0x4000_32 = v59;
            v60 = (void *)a3 + ((int64_t)(int32_t)v57 << 4);
            *(uint64_u *)v60 = v5;
            *(uint32_u *)(v60 + 8) = *(uint32_u *)v56;
            v57 = v59;
        }
        if (v58 == 1) {
            return v5;
        }
        v56 = v56 + 16;
        v58 = v58 - 1;
    }
}

void sub_1415db7b0(void)
{
    struct s_1415db7b0_32 *v1;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        if ((uint8_t)sub_144efb370(v1->f0x9c_32) != 0) {
            return;
        }
    }
    return;
}
