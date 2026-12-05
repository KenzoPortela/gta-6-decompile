#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555b390.h"
#include "unsorted/140014c60.h"
#include "unsorted/140437210.h"
#include "unsorted/141d67860.h"
#include "unsorted/141f67be0.h"
#include "unsorted/142220d90.h"
#include "unsorted/14512af20.h"

void sub_14555b390(struct s_14555b390_0 *a1, struct s_14555b390_1 *a2)
{
    uint32_t v1, v13, v15, v16, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    void *v12, *v17;
    uint8_t v14;
    uint128_t v18, v20;

    v1 = *(uint32_u *)&g_147445e40;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = ror64((((v2 * 0x87c37b91114253d5) >> 33) | (v2 * 0x88a129ea80000000)) * 0x4cf5ad432745937f, 37) * 5;
    v5 = ((ror64((((v3 * 0x4cf5ad432745937f) >> 31) | (v3 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5, 33) + v4 + 0x52dce729) * 5 + 0x38495ab5) ^ 0x10;
    v6 = ((v4 + 0x52dce729) ^ 0x10) + v5;
    v7 = v5 + v6;
    v8 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
    v9 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
    v10 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
    v11 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
    v12 = *(ptr_u *)&g_147445e48;
    v13 = ((v11 >> 33) ^ v11) + ((v10 >> 33) ^ v10);
    v14 = (uint8_t)v13 & 0x7f;
    v15 = v13 >> 7;
    for (;;) {
        v16 = v15 & (v1 - 1);
        v17 = v12 + (uint64_t)v16 * 400;
        v18 = *(uint128_t *)v17;
        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v19 != 0) {
            v20 = *(uint128_u *)a2;
            v21 = (uint16_t)v19;
            do {
                v22 = ctz32(v21);
                if (v20 != *(uint128_u *)(v17 + 16 + (uint64_t)v22 * 24)) goto continue_14555b55f;
                v23 = v1 << 4;
                v24 = v22 | (v16 << 4);
                if (v24 == v23) {
                    v25 = v23;
                } else {
                    v26 = v24;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) {
                            v25 = v26;
                            goto L_b9;
                        }
                        v27 = v26 + 1;
                        v26 = v27;
                    } while (v23 != v26);
                    v25 = v23;
                }
            L_b9:
                a1->f0x8_32 = v23;
                a1->f0xc_32 = v25;
                a1->f0x10_8 = 0;
                a1->f0x0_64 = (uint64_t)v12;
                return;
            continue_14555b55f:
                v28 = (v21 - 1) & v21;
                v21 = v28;
            } while (v21 != 0);
        }
        v29 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
        if (v29 == 0) goto continue_14555b648;
        v30 = *(uint32_u *)&g_147445e44;
        if (v30 == v1 * 1520 / 100) break;
        v31 = ctz32(v29);
        v32 = v1 << 4;
        *(uint8_t *)(v17 + v31) = v14;
        v33 = (v16 << 4) | v31;
        *(uint32_u *)&g_147445e44 = v30 + 1;
        if (v33 == v32) {
            v34 = v32;
        } else {
            v35 = v33;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v35 >> 4) * 400 + (v35 & 0xf)))) {
                    v34 = v35;
                    goto L_b17;
                }
                v36 = v35 + 1;
                v35 = v36;
            } while (v32 != v35);
            v34 = v32;
        }
    L_b17:
        a1->f0x0_64 = (uint64_t)v12;
        a1->f0x8_32 = v32;
        a1->f0xc_32 = v34;
        a1->f0x10_8 = 1;
        sub_14512af20(v12 + (uint64_t)(v34 >> 4) * 400 + (uint64_t)(v34 & 0xf) * 24 + 16, a2); return;
    continue_14555b648:
        v15 = v16 + 1;
    }
    __trap("bp");
}
