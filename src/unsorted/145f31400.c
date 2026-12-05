#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f31400.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1448dd6e0.h"

void sub_145f31400(struct s_145f31400_0 *a1, struct s_145f31400_1 *a2, void *a3)
{
    uint32_t v1, v8, v9, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30;
    uint64_t v2, v3, v5, v6, v15, v16, v17, v31;
    void *v4, *v10, *v27;
    uint8_t v7;
    uint128_t v11;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a3;
    v3 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v4 = (void *)a1->f0x8_64;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = (uint32_t)v6 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v4 + (uint64_t)v9 * 1040;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                v15 = *(uint64_u *)(v10 + 16 + (v14 << 6));
                v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
                v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                if (((v17 >> 33) ^ v17) == v6) {
                    v18 = v1 << 4;
                    v19 = v14 | (v9 << 4);
                    if (v19 != v18) {
                        v20 = v19;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v20 >> 4) * 1040 + (v20 & 0xf)))) {
                                v21 = v20;
                                goto L_b19;
                            }
                            v22 = v20 + 1;
                            v20 = v22;
                        } while (v18 != v20);
                        v21 = v18;
                    } else {
                        v21 = v18;
                    }
                L_b19:
                    a2->f0x8_32 = v18;
                    a2->f0xc_32 = v21;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v4;
                    return;
                }
                v23 = (v13 - 1) & v13;
                if (v23 == 0) break;
                v13 = v23;
            }
        }
        v24 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v24 == 0) goto continue_145f31606;
        if (a1->f0x4_32 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v25 = ctz32(v24);
        *(uint8_t *)(v10 + v25) = v7;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v26 = (v9 << 4) | v25;
        v27 = (void *)a1->f0x8_64;
        v28 = a1->f0x0_32 << 4;
        if (v26 == v28) {
            v29 = v26;
        } else {
            v29 = v26;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 1040 + (v29 & 0xf)))) break;
                v30 = v29 + 1;
                if (v28 == v30) {
                    v29 = v28;
                    break;
                }
                v29 = v30;
            }
        }
        a2->f0x0_64 = (uint64_t)v27;
        a2->f0x8_32 = v28;
        a2->f0xc_32 = v29;
        a2->f0x10_8 = 1;
        v31 = ((v29 & 0xf) << 6) + ((uint64_t)(v29 >> 4) * 1040 + (uint64_t)v27);
        *(uint64_u *)(v31 + 16) = *(uint64_u *)a3;
        *(uint64_u *)(v31 + 32) = 0;
        *(uint64_u *)((void *)(v31 + 32) + 8) = 0x3f80000000000000;
        *(uint32_u *)(v31 + 64) = 0;
        *(uint128_t *)(v31 + 48) = 0;
        break;
    continue_145f31606:
        v8 = v9 + 1;
    }
    return;
}
