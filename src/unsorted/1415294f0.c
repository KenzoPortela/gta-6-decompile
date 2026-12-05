#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415294f0.h"

int8_t sub_1415294f0(void *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v3, v4, v19, v20, v21;
    void *v5, *v10;
    uint128_t v7, v11;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        v2 = v1 << 4;
    } else {
        v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v5 = a1 + 16;
        v6 = (v4 >> 33) ^ v4;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = v5 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v10 + 16 + (v14 << 4)) != a2) goto continue_141529619;
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) {
                        v2 = v1 << 4;
                        goto L_b9;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v2 = v15;
                        goto L_b9;
                    }
                    v2 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) goto L_b9;
                        v17 = v2 + 1;
                        if (v16 == v17) {
                            v2 = v16;
                            goto L_b9;
                        }
                        v2 = v17;
                    }
                continue_141529619:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v2 = v1 << 4;
    }
L_b9:
    v19 = (uint64_t)(v1 & 0xfffffff) * 272;
    v20 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    v21 = v20 + 16;
    if (v20 != v19) {
        *(uint64_u *)a3 = *(uint64_u *)(a1 + v21 + 24);
    }
    return v21 != v19 + 16;
}
