#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b95970.h"

int8_t sub_141b95970(uint64_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v11, v12, v13;
    uint128_t v2, v6;
    void *v5, *v15, *v16;
    uint64_t v14;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = (uint8_t)a3 & 0x7f;
        v3 = a3 >> 7;
        for (;;) {
            v4 = v3 & (uint32_t)(a1 - 1);
            v5 = a2 + (uint64_t)v4 * 400;
            v6 = *(uint128_t *)v5;
            v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v7 != 0) {
                v8 = (uint16_t)v7;
                do {
                    v9 = ctz32(v8);
                    if (*(uint32_u *)(v5 + 16 + (uint64_t)v9 * 24) != a3) goto continue_141b959c7;
                    v10 = v9 | (v4 << 4);
                    if (v10 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        goto L_b15;
                    }
                    v11 = (uint32_t)a1 << 4;
                    if (v10 == v11) {
                        v1 = v10;
                        goto L_b15;
                    }
                    v1 = v10;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf)))) goto L_b15;
                        v12 = v1 + 1;
                        if (v11 == v12) {
                            v1 = v11;
                            goto L_b15;
                        }
                        v1 = v12;
                    }
                continue_141b959c7:
                    v13 = (v8 - 1) & v8;
                    v8 = v13;
                } while (v8 != 0);
            }
            if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
            v3 = v4 + 1;
        }
        v1 = (uint32_t)a1 << 4;
    }
L_b15:
    v14 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
    if (v14 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400) {
        v15 = a2 + (v14 + 16);
        if (*(uint32_u *)(v15 + 12) != 0) {
            v16 = *(ptr_u *)(v15 + 16);
            *(uint128_u *)a4 = *(uint128_u *)v16;
            return 1;
        }
    }
    return 0;
}
