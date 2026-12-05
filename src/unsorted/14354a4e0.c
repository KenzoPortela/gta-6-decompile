#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14354a4e0.h"
#include "unsorted/140003fc0.h"

void sub_14354a4e0(uint64_t a1, void *a2, struct s_14354a4e0_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v10, *v25, *v26;
    uint32_t v2, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v23, v24, v28;
    uint128_t v7, v11;
    uint64_t v19, v20, v21, v22, v27;

    v1 = (void *)a5;
    v2 = a6;
    a3->f0x4_32 = 0;
    a3->f0x8_64 = (uint64_t)v1;
    a3->f0x0_32 = v2;
    if ((uint32_t)a1 == 0) {
        v3 = (uint32_t)a1 << 4;
    } else {
        v4 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (uint32_t)(a1 - 1);
            v10 = a2 + (uint64_t)v9 * 5136;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + v14 * 320) != a4) goto continue_14354a580;
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) {
                        v3 = (uint32_t)a1 << 4;
                        goto L_b15;
                    }
                    v16 = (uint32_t)a1 << 4;
                    if (v15 == v16) {
                        v3 = v15;
                        goto L_b15;
                    }
                    v3 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v3 >> 4) * 5136 + (v3 & 0xf)))) goto L_b15;
                        v17 = v3 + 1;
                        if (v16 == v17) {
                            v3 = v16;
                            goto L_b15;
                        }
                        v3 = v17;
                    }
                continue_14354a580:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v3 = (uint32_t)a1 << 4;
    }
L_b15:
    v19 = (uint64_t)(v3 >> 4) * 5136;
    v20 = (v3 & 0xf) * 320;
    v21 = v19 + v20;
    if (v21 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 5136) {
        return;
    }
    v22 = (uint64_t)a2 + (v21 + 16) + 20;
    v23 = *(uint32_u *)v22;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = 0;
        v25 = a2 + v21 + 72;
        v26 = a2 + v19 + v20 + 48;
        v27 = 0;
        v28 = v23;
        for (;;) {
            if (v24 == v2) break;
            if ((*(uint8_t *)v25 & 0x60) != 0) {
                *(ptr_u *)(v1 + ((uint64_t)v24 << 3)) = v26;
                v28 = *(uint32_u *)v22;
                v24 = v24 + 1;
            }
            v27 = v27 + 1;
            if (v27 >= v28) {
                a3->f0x4_32 = v24;
                return;
            }
            v25 = v25 + 32;
            v26 = v26 + 32;
        }
        v24 = v2;
    }
    a3->f0x4_32 = v24;
    return;
}
