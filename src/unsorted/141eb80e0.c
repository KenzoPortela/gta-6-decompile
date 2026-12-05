#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141eb80e0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1403d2c50.h"
#include "unsorted/1405df580.h"
#include "unsorted/140810bb0.h"
#include "unsorted/1409d9030.h"
#include "unsorted/1410d6220.h"
#include "unsorted/141b37530.h"
#include "unsorted/1423d9510.h"
#include "unsorted/1423d9d70.h"
#include "unsorted/1423d9df0.h"
#include "unsorted/1428cc430.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9eda0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144d9ede0.h"
#include "unsorted/144e70190.h"
#include "unsorted/1452713f0.h"

void sub_141eb80e0(struct class_1461cf360 *a1, struct s_141eb80e0_1 *a2)
{
    uint32_t v1, v3, v7, v10, v14, v15, v22, v23, v24, v25, v27, v28, v30, v31, v32, v34, v35, v36, v37,
        v38, v39, v42, v43, v44, v45, v50, v51, v52;
    void *v2, *v5, *v12, *v13, *v19, *v40, *v46, *v49;
    uint64_t v4, v6, v8, v9, v11, v16, v20, v21, v29, v33, v41, v47, v53;
    struct s_1428ccb40_0 *v17;
    int32_t v18;
    struct s_141eb80e0_34 *v26;
    int64_t v48;
    uint8_t local_74[12];
    uint8_t local_68[8];
    uint8_t local_5c[12];
    uint8_t local_4c[12];

    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return;
    }
    *(uint8_t *)(sub_144d9eda0() + 0x16989) = 0;
    v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
    v3 = a2->f0x8_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a2->f0x0_64;
        v6 = 0;
        v4 = 0;
        do {
            v7 = *(uint32_u *)(v5 + v6);
            v8 = (uint64_t)v7 & 0x3fffff;
            if (v8 == 0x3fffff) goto continue_b8;
            if (!((*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)((uint32_t)v8 >> 5) << 2)) >> (v7 & 0x1f)) & 1)) {
                __trap("bp");
            }
            v9 = a1->f0x70_64 + v8 * a1->f0x88_64 + 28;
            v10 = *(uint32_u *)v9;
            *(uint32_u *)v9 = v10 - 1;
            if (v10 == 1) {
                *(uint32_u *)(v2 + ((uint64_t)(uint32_t)v4 << 2)) = v7;
                v4 = (uint32_t)v4 + 1;
            }
        continue_b8:
            v6 = v6 + 4;
        } while ((uint64_t)v3 << 2 != v6);
    }
    v11 = (uint32_t)v4;
    *(ptr_u *)&local_74[4] = a2;
    v12 = v2 + (v11 << 2);
    sub_1423d9510(v2, v12, v11);
    v13 = (void *)sub_1423d9d70(v2, v12);
    if (v13 != v12) {
        v14 = (uint32_t)(((uint64_t)v12 - (uint64_t)v13) >> 2);
        v15 = (uint32_t)v4 - v14;
        memmove(v13, v12, (v15 - v11) << 2);
        v4 = v15 - v14;
        v11 = v4;
    }
    *(uint64_u *)&local_5c[4] = v4;
    if ((uint32_t)v4 != 0) {
        v16 = 0;
        do {
            v17 = *(ptr_u *)&g_149e58218;
            v18 = *(uint32_u *)(v2 + v16) & 0x3fffff;
            v19 = *(ptr_u *)(a1->f0x70_64 + (v18 == 4194303 ? -1 : v18) * a1->f0x88_64 + 8);
            v20 = VCALL(v19, 5)(v19);
            sub_1428ccb40(v17, (uint16_t)v20);
            v16 = v16 + 4;
        } while (v11 << 2 != v16);
    }
    if (*(uint32_u *)(*(uint64_u *)&local_74[4] + 8) != 1) {
        v21 = sub_1409d9c10(*(uint64_u *)&g_14764b400);
        v22 = *(uint32_u *)&g_14abcc5c0;
        v23 = *(uint32_u *)&g_1471bf910;
        *(uint64_u *)&local_4c[4] = v21;
        *(uint64_u *)local_68 = v21;
        v24 = v22 + 7;
        *(uint32_u *)&local_74[4] = v24;
        v25 = v24 >> 3;
        v26 = (struct s_141eb80e0_34 *)sub_144d9c140(8, 576);
        if (v26 != NULL) {
            v26->f0x10_64 = 0;
            v26->f0x18_32 = 0;
            v26->f0x40_32 = 0;
            *(uint128_u *)&v26->f0x20_32 = 0;
            v26->f0x30_64 = 0;
            v26->f0x58_64 = 0;
            v26->f0x60_32 = 0;
            v26->f0x88_32 = 0;
            *(uint128_u *)&v26->f0x68_32 = 0;
            v26->f0x78_64 = 0;
            v26->f0xa0_64 = 0;
            v26->f0xa8_32 = 0;
            v26->f0xd0_32 = 0;
            *(uint128_u *)&v26->f0xb0_32 = 0;
            v26->f0xc0_64 = 0;
            v26->f0xe8_64 = 0;
            v26->f0xf0_32 = 0;
            v26->f0x118_32 = 0;
            v26->f0x108_64 = 0;
            *(uint128_u *)&v26->f0xf8_32 = 0;
            v26->f0x130_64 = 0;
            v26->f0x138_32 = 0;
            v26->f0x160_32 = 0;
            *(uint128_u *)&v26->f0x140_32 = 0;
            v26->f0x150_64 = 0;
            v26->f0x178_64 = 0;
            v26->f0x180_32 = 0;
            v26->f0x1a8_32 = 0;
            *(uint128_u *)&v26->f0x188_32 = 0;
            v26->f0x198_64 = 0;
            v26->f0x1c0_64 = 0;
            v26->f0x1c8_32 = 0;
            v26->f0x1f0_32 = 0;
            v26->f0x1e0_64 = 0;
            *(uint128_u *)&v26->f0x1d0_32 = 0;
            v26->f0x208_64 = 0;
            v26->f0x210_32 = 0;
            v26->f0x238_32 = 0;
            v26->f0x228_64 = 0;
            *(uint128_u *)&v26->f0x218_32 = 0;
        }
        v27 = v23 >> 2;
        *(uint32_u *)local_74 = 0;
        *(uint32_u *)local_5c = 0;
        v26->f0x0_64 = (uint64_t)sub_1423d9df0;
        v26->f0x8_32 = 0;
        v26->f0xc_16 = 4100;
        v28 = *(uint64_u *)&local_5c[4];
        v29 = *(uint64_u *)&local_4c[4];
        v26->f0x20_32 = 0;
        v26->f0x24_32 = v22 < v25 ? v22 : v25;
        v30 = v25 << 1;
        v26->f0x10_64 = (uint64_t)v2;
        v26->f0x18_32 = v28;
        v26->f0x28_64 = (uint64_t)local_74;
        v26->f0x40_32 = v27;
        v26->f0x30_64 = v29;
        v26->f0x38_64 = (uint64_t)local_5c;
        v26->f0x48_64 = (uint64_t)sub_1423d9df0;
        v26->f0x50_32 = 0;
        v26->f0x54_16 = 4100;
        v26->f0x68_32 = v25;
        v26->f0x6c_32 = v22 < v30 ? v22 : v30;
        v31 = v25 * 3;
        v26->f0x58_64 = (uint64_t)v2;
        v26->f0x60_32 = v28;
        v26->f0x70_64 = (uint64_t)local_74;
        v26->f0x88_32 = v27;
        v26->f0x78_64 = v29;
        v26->f0x80_64 = (uint64_t)local_5c;
        v26->f0x90_64 = (uint64_t)sub_1423d9df0;
        v26->f0x98_32 = 0;
        v26->f0x9c_16 = 4100;
        v26->f0xb0_32 = v30;
        v26->f0xb4_32 = v22 < v31 ? v22 : v31;
        v26->f0xa0_64 = (uint64_t)v2;
        v26->f0xa8_32 = v28;
        v26->f0xb8_64 = (uint64_t)local_74;
        v26->f0xd0_32 = v27;
        v26->f0xc0_64 = v29;
        v26->f0xc8_64 = (uint64_t)local_5c;
        v26->f0xd8_64 = (uint64_t)sub_1423d9df0;
        v26->f0xe4_16 = 4096;
        v26->f0xe0_32 = 0;
        v26->f0xe4_8 = 4;
        v32 = v25 << 2;
        v26->f0xf8_32 = v31;
        v26->f0xfc_32 = v22 < v32 ? v22 : v32;
        v26->f0xe8_64 = (uint64_t)v2;
        v26->f0xf0_32 = v28;
        v26->f0x100_64 = (uint64_t)local_74;
        v26->f0x118_32 = v27;
        v33 = *(uint64_u *)local_68;
        v26->f0x108_64 = v33;
        v26->f0x110_64 = (uint64_t)local_5c;
        v26->f0x120_64 = (uint64_t)sub_1423d9df0;
        v26->f0x128_32 = 0;
        v26->f0x12c_16 = 4100;
        v34 = v25 * 5;
        v26->f0x140_32 = v32;
        v26->f0x144_32 = v22 < v34 ? v22 : v34;
        v26->f0x130_64 = (uint64_t)v2;
        v26->f0x138_32 = v28;
        v26->f0x148_64 = (uint64_t)local_74;
        v26->f0x160_32 = v27;
        v26->f0x150_64 = v33;
        v26->f0x158_64 = (uint64_t)local_5c;
        v26->f0x168_64 = (uint64_t)sub_1423d9df0;
        v26->f0x170_32 = 0;
        v26->f0x174_16 = 4096;
        v26->f0x174_8 = 4;
        v35 = v25 * 6;
        v26->f0x188_32 = v34;
        v26->f0x18c_32 = v22 < v35 ? v22 : v35;
        v26->f0x178_64 = (uint64_t)v2;
        v26->f0x180_32 = v28;
        v26->f0x190_64 = (uint64_t)local_74;
        v26->f0x1a8_32 = v27;
        v26->f0x198_64 = v33;
        v26->f0x1a0_64 = (uint64_t)local_5c;
        v26->f0x1b0_64 = (uint64_t)sub_1423d9df0;
        v26->f0x1b8_32 = 0;
        v26->f0x1bc_16 = 4100;
        v26->f0x1d0_32 = v35;
        v36 = (v24 & 0xfffffff8) - v25;
        v26->f0x1d4_32 = v22 < v36 ? v22 : v36;
        v26->f0x1c0_64 = (uint64_t)v2;
        v26->f0x1c8_32 = v28;
        v26->f0x1d8_64 = (uint64_t)local_74;
        v26->f0x1f0_32 = v27;
        v26->f0x1e0_64 = v33;
        v26->f0x1e8_64 = (uint64_t)local_5c;
        v26->f0x1f8_64 = (uint64_t)sub_1423d9df0;
        v37 = *(uint32_u *)&local_74[4];
        v26->f0x200_32 = 0;
        v26->f0x204_16 = 4100;
        v26->f0x218_32 = v36;
        v38 = v37 & 0xfffffff8;
        v26->f0x21c_32 = v22 < v38 ? v22 : v38;
        v26->f0x208_64 = (uint64_t)v2;
        v26->f0x210_32 = v28;
        v26->f0x220_64 = (uint64_t)local_74;
        v26->f0x238_32 = v27;
        v26->f0x228_64 = v33;
        v26->f0x230_64 = (uint64_t)local_5c;
        sub_1452718b0(v26, 8, 72);
        v39 = *(uint32_u *)local_74;
        while (v39 != 8) {
            Sleep(1);
            sub_1410d6400();
            v39 = *(uint32_u *)local_74;
        }
        if (*(uint32_u *)local_5c != 0) {
            v40 = *(ptr_u *)local_68;
            v41 = 0;
            do {
                sub_140810bb0(*(uint32_u *)(v40 + (v41 << 2)));
                v41 = v41 + 1;
            } while (v41 < *(uint32_u *)local_5c);
        }
        sub_1405df6f0(*(uint64_u *)&g_14764b400, local_68);
        sub_144d9c130(v26);
        v42 = *(uint64_u *)&local_5c[4];
    } else {
        v42 = *(uint64_u *)&local_5c[4];
        if (*(uint32_u *)&g_14abcc5c0 != 0) {
            *(ptr_u *)&local_74[4] = v2 + (v11 << 2);
            v43 = 0;
            do {
                sub_144d9ede0(local_68, v43);
                v44 = *(uint32_u *)local_68;
                sub_144e70190(local_74, v44);
                v45 = *(uint32_u *)local_74 & 0x3fffff;
                if (v45 == 0x3fffff) goto continue_b28;
                if (v42 == 0) {
                    v46 = v2;
                } else {
                    v47 = v11;
                    v46 = v2;
                    v48 = v11;
                    do {
                        v47 = v47 >> 1;
                        v49 = v46 + (v47 << 2);
                        v50 = *(uint32_u *)v49 & 0x3fffff;
                        if (((v50 < v45) | (v50 == 0x3fffff)) != 0) {
                            v47 = ~v47 + v48;
                            v46 = v49 + 4;
                        }
                        v48 = v47;
                    } while (v48 > 0);
                }
                if ((uint64_t)v46 != *(uint64_u *)&local_74[4] && (v51 = *(uint32_u *)v46 & 0x3fffff, ((v51 != 0x3fffff) & (v45 < v51)) == 0)) {
                    sub_140810bb0(v44);
                }
            continue_b28:
                v52 = v43 + 1;
                v43 = v52;
            } while (v43 < *(uint32_u *)&g_14abcc5c0);
        }
    }
    if (v42 != 0) {
        v53 = 0;
        do {
            sub_144d9edb0(a1->f0x8_32, local_4c, *(uint32_u *)(v2 + v53));
            sub_140810bb0(*(uint32_u *)local_4c);
            v53 = v53 + 4;
        } while (v11 << 2 != v53);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint8_t *)(sub_144d9eda0() + 0x16989) = 1;
    return;
}
