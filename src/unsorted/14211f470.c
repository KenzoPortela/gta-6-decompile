#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14211f470.h"
#include "unsorted/140007980.h"
#include "unsorted/14011e0a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1411c7c20.h"
#include "unsorted/144d9a260.h"

void sub_14211f470(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v22, v30, v32, v33, v37;
    void *v2, *v10, *v20, *v21, *v23, *v24, *v38;
    uint128_t v7, v11;
    uint64_t v19, v25, v26, v28, v31, v34, v35;
    struct s_14211f470_32 *v27;
    struct s_14211f470_33 *v29;
    bool v36;

    v1 = *(uint32_u *)&g_149e71c50;
    v2 = *(ptr_u *)&g_149e71c58;
    if (v1 == 0) {
        v3 = v1 << 4;
    } else {
        v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = v2 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 24) != a2) goto continue_14211f6b5;
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) {
                        v3 = v1 << 4;
                        goto L_b9;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v3 = v15;
                        goto L_b9;
                    }
                    v3 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf)))) goto L_b9;
                        v17 = v3 + 1;
                        if (v16 == v17) {
                            v3 = v16;
                            goto L_b9;
                        }
                        v3 = v17;
                    }
                continue_14211f6b5:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v3 = v1 << 4;
    }
L_b9:
    v19 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v19 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v20 = v2 + (v19 + 16);
    v21 = v20 + 12;
    v22 = *(uint32_u *)v21;
    if (v22 == 0) {
        return;
    }
    v23 = v20 + 16;
    v24 = *(ptr_u *)v23;
    v25 = 0;
    for (;;) {
        v26 = v25 << 3;
        v27 = *(ptr_u *)(v24 + v26);
        if (v27->f0x20_32 == a1) break;
        v25 = v25 + 1;
        if (v22 == v25) {
            return;
        }
    }
    v27->f0xc_32 = 0;
    v28 = v27->f0x10_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    v27->f0x8_32 = 0;
    v27->f0x10_64 = 0;
    v29 = *(ptr_u *)&g_149e71c90;
    v30 = ((uint64_t)v27 - v29->f0x0_64) / v29->f0x8_32;
    v31 = v29->f0x20_64;
    v32 = ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0x7f000000) | v30) + 0x1000000;
    v33 = (v32 & 0x7f000000) != 0 ? v32 : (v30 & 0xffffff) | 0x1000000;
    v29->f0x10_32 = v29->f0x10_32 - 1;
    v34 = v33 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v29->f0x28_64 + (v34 << 2)) = ((uint32_t)v31 & 0xffffff) | (v33 & 0x7f000000);
        v35 = v29->f0x20_64;
        v36 = v31 == v35;
        v29->f0x20_64 = v36 ? ((v31 & 0xffffffff00000000) | v34) + 0x100000000 : v35;
        if (v31 != v35) {
            v31 = v36 ? v31 : v35;
        } else {
            break;
        }
    }
    if (v29->f0x18_64 != 0) {
        sub_140189080(v29, v27);
    }
    v37 = *(uint32_u *)v21 - 1;
    if (v37 != (uint32_t)v25) {
        v38 = *(ptr_u *)v23;
        *(uint64_u *)(v38 + v26) = *(uint64_u *)(v38 + ((uint64_t)v37 << 3));
        v25 = *(uint32_u *)v21 - 1;
    }
    *(uint32_u *)v21 = v25;
    return;
}
