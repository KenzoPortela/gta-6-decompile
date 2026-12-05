#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14354a260.h"
#include "unsorted/140901c60.h"
#include "unsorted/14354a240.h"
#include "unsorted/145d5c880.h"

void sub_14354a260(struct s_14354a260_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v22, v24, v27, v28;
    void *v2, *v10, *v20, *v21, *v23;
    uint128_t v7, v11, v29;
    uint64_t v19, v25;
    v256_t v26;
    uint8_t local_2e8[40];
    uint8_t local_2c0[32];
    uint8_t local_298[256];
    uint8_t local_198[28];
    uint32_t local_178;
    uint8_t local_168[8];
    uint8_t local_158[284];

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = v1 << 4;
    } else {
        v4 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v2 = (void *)a1->f0x8_64;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = v2 + (uint64_t)v9 * 5136;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + v14 * 320) != a3) goto continue_14354a2fd;
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) {
                        v3 = v1 << 4;
                        goto L_b16;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v3 = v15;
                        goto L_b16;
                    }
                    v3 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 5136 + (v3 & 0xf)))) goto L_b16;
                        v17 = v3 + 1;
                        if (v16 == v17) {
                            v3 = v16;
                            goto L_b16;
                        }
                        v3 = v17;
                    }
                continue_14354a2fd:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v3 = v1 << 4;
    }
L_b16:
    v19 = (v3 & 0xf) * 320 + (uint64_t)(v3 >> 4) * 5136;
    if (v19 != (uint64_t)(v1 & 0xfffffff) * 5136) {
        v20 = v2 + v19;
        v21 = v20 + 36;
        v22 = *(uint32_u *)v21;
        if (v22 != *(uint32_u *)(v20 + 32)) {
            v23 = v20 + 16 + ((uint64_t)v22 << 5) + 32;
            *(uint32_u *)v21 = v22 + 1;
            sub_14354a240(v23);
            *(v256_u *)v23 = *(v256_u *)a2;
        }
    } else {
        *(uint64_u *)&local_198[4] = 0x3f00000000000000;
        *(uint64_u *)&local_198[12] = 0;
        sub_14090fb80(local_198);
        *(uint64_u *)&local_2c0[24] = 8;
        sub_14090fb80(local_198);
        v24 = *(uint32_u *)&local_2c0[28];
        v25 = (uint64_t)local_2e8 + ((uint64_t)v24 << 5) + 80;
        *(uint32_u *)&local_2c0[28] = v24 + 1;
        sub_14354a240(v25);
        v26 = *(v256_u *)a2;
        local_178 = a3;
        *(uint64_u *)local_168 = 8;
        *(v256_u *)v25 = v26;
        v27 = *(uint32_u *)&local_2c0[28];
        if (v27 != 0) {
            if (v27 >= 9) {
                *(uint32_u *)local_168 = v27;
            }
            memcpy(local_158, local_298, (uint64_t)v27 << 5);
            *(uint32_u *)&local_168[4] = v27;
        }
        v28 = *(uint32_u *)&local_198[8];
        v29 = *(uint128_u *)&local_198[12];
        *(uint64_u *)&local_158[256] = *(uint64_u *)local_198;
        *(uint32_u *)&local_158[264] = v28;
        *(uint128_u *)&local_158[268] = v29;
        sub_145d5c880(a1, local_2c0, &local_178, local_168);
    }
    a1->f0x30_8 = 1;
    return;
}
