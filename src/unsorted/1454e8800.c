#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e8800.h"

int8_t sub_1454e8800(uint64_t a1, void *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v15, v16, v17, v18;
    uint64_t v2, v3, v4, v14, v19, v20;
    uint128_t v6, v10;
    void *v9, *v21;
    uint8_t v22;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = a3 >> 32;
        v3 = (((uint64_t)(uint32_t)a3 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
        v5 = ((v4 >> 47) ^ v4) * 0xeb382d69;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (uint32_t)(a1 - 1);
            v9 = a2 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                for (;;) {
                    v13 = ctz32(v12);
                    v14 = (uint64_t)v9 + 16 + (v13 << 4);
                    if (*(uint32_u *)(v14 + 4) == (uint32_t)(a3 >> 32) && *(uint32_u *)v14 == (uint32_t)a3) {
                        v15 = v13 | (v8 << 4);
                        if (v15 == -1) {
                            v1 = (uint32_t)a1 << 4;
                            goto L_b5;
                        }
                        v16 = (uint32_t)a1 << 4;
                        if (v15 == v16) {
                            v1 = v15;
                            goto L_b5;
                        }
                        v1 = v15;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 272 + (v1 & 0xf)))) goto L_b5;
                            v17 = v1 + 1;
                            if (v16 == v17) {
                                v1 = v16;
                                goto L_b5;
                            }
                            v1 = v17;
                        }
                    }
                    v18 = (v12 - 1) & v12;
                    if (v18 == 0) break;
                    v12 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v1 = (uint32_t)a1 << 4;
    }
L_b5:
    v19 = (uint64_t)(v1 >> 4) * 272;
    v20 = v19 + (uint8_t)(v1 << 4);
    if (v20 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
        v21 = a2 + (v20 + 16);
        if (*(uint16_u *)(v21 + 14) != 0) {
            v22 = 1;
            if (a4 == NULL) {
                return v22;
            }
            *(uint32_u *)a4 = *(uint32_u *)(v21 + 8);
            return v22;
        }
    }
    return 0;
}
