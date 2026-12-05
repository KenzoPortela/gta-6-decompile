#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b62a0.h"
#include "unsorted/14258df30.h"

void sub_1453b62a0(void *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v4, v7, v12, v13, v14, v31;
    void *v5, *v9, *v19;
    uint32_t v6, v8, v10, v11, v15, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint128_t v16, v20;

    if (a3 > 2048) {
        return;
    }
    v1 = a4 != 0 ? (uint64_t)((uint32_t)(a3 + 255) & 0x1f00) : (uint64_t)(((uint32_t)a3 + 15) & 0x1ff0);
    v2 = 8;
    v3 = (uint64_t)&g_1461fe070;
    do {
        v4 = v2 >> 1;
        v5 = (void *)(v3 + (v4 << 2));
        v6 = *(uint32_u *)v5;
        v3 = v1 > v6 ? (uint64_t)v5 + 4 : v3;
        v2 = (uint32_t)v1 <= v6 ? v4 : ~v4 + v2;
    } while ((int64_t)v2 > 0);
    v7 = (uint64_t)a1 + ((uint32_t)a4 << 8) + ((v3 + 0xfffffffeb9e01f90) << 3);
    v8 = *(uint32_u *)(v7 + 112);
    if (v8 == 0) {
        v9 = *(ptr_u *)(v7 + 120);
        v10 = v8 << 4;
        v11 = v10;
    } else {
        v9 = *(ptr_u *)(v7 + 120);
        v12 = a2 & 0xfffffffffffff000;
        v13 = ((a2 >> 33) ^ v12) * 0xff51afd7ed558ccd;
        v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
        v15 = (v14 >> 33) ^ v14;
        v16 = (uint8_t)v15 & 0x7f;
        v17 = v15 >> 7;
        for (;;) {
            v18 = v17 & (v8 - 1);
            v19 = v9 + (uint64_t)v18 * 272;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v21 != 0) {
                v22 = (uint16_t)v21;
                do {
                    v23 = ctz32(v22);
                    if (*(uint64_u *)(v19 + 16 + (v23 << 4)) != v12) goto continue_1453b641b;
                    v24 = v23 | (v18 << 4);
                    if (v24 == -1) {
                        v25 = v8 << 4;
                        v11 = v25;
                        goto L_b12;
                    }
                    v26 = v8 << 4;
                    if (v24 == v26) {
                        v11 = v24;
                        goto L_b12;
                    }
                    v11 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto L_b12;
                        v27 = v11 + 1;
                        if (v26 == v27) {
                            v28 = v26;
                            v11 = v28;
                            goto L_b12;
                        }
                        v11 = v27;
                    }
                continue_1453b641b:
                    v29 = (v22 - 1) & v22;
                    v22 = v29;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
            v17 = v18 + 1;
        }
        v30 = v8 << 4;
        v11 = v30;
    }
L_b12:
    v31 = *(uint64_u *)(v9 + (uint64_t)(v11 >> 4) * 272 + ((v11 & 0xf) << 4) + 24) + 12;
    if (*(uint8_t *)v31 == 0) {
        *(uint8_t *)v31 = 1;
    }
    return;
}
