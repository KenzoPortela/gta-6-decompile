#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a769f0.h"

uint64_t sub_142a769f0(void *a1, uint32_t a2, uint64_t a3)
{
    struct s_142a769f0_32 *v1;
    struct s_142a769f0_33 *v2, *v23;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18, v19, v20;
    void *v8, *v12;
    uint128_t v9, v13;
    uint16_t v21;
    uint8_t v22;
    uint64_t v24;
    int32_t v25;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(a1 + ((0x36548962 % (uint64_t)a2) << 3));
    if (v1 == NULL) {
        return 0;
    }
    while (v1->f0x0_32 != 0x36548962) {
        v1 = (struct s_142a769f0_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    v2 = (struct s_142a769f0_33 *)v1->f0x8_64;
    v3 = v2->f0x88_32;
    if (v3 == 0) {
        v4 = v3 << 4;
    } else {
        v5 = (((uint32_t)a3 >> 16) ^ (uint32_t)a3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)v2->f0x90_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & (v3 - 1);
            v12 = v8 + (uint64_t)v11 * 1040;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + 16 + (v16 << 6)) != (uint32_t)a3) goto continue_142a76ac0;
                    v17 = v16 | (v11 << 4);
                    if (v17 == -1) {
                        v4 = v3 << 4;
                        goto L_b20;
                    }
                    v18 = v3 << 4;
                    if (v17 == v18) {
                        v4 = v17;
                        goto L_b20;
                    }
                    v4 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v4 >> 4) * 1040 + (v4 & 0xf)))) goto L_b20;
                        v19 = v4 + 1;
                        if (v18 == v19) {
                            v4 = v18;
                            goto L_b20;
                        }
                        v4 = v19;
                    }
                continue_142a76ac0:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v4 = v3 << 4;
    }
L_b20:
    v21 = v2->f0xa0_16;
    if (v21 == 0) {
        v22 = 0;
        return ((uint64_t)v2 & 0xffffffffffffff00) | (((uint64_t)(v4 >> 4) * 1040 + ((v4 & 0xf) << 6) + 16 != (uint64_t)(v3 & 0xfffffff) * 1040 + 16) | v22);
    }
    v23 = (struct s_142a769f0_33 *)v2->f0x98_64;
    v2 = v23;
    v24 = (uint64_t)v21 * 56;
    while (v2->f0x0_32 != (uint32_t)a3) {
        v2 = (void *)v2 + 56;
        if (v24 == 56) {
            v22 = 0;
            return ((uint64_t)v2 & 0xffffffffffffff00) | (((uint64_t)(v4 >> 4) * 1040 + ((v4 & 0xf) << 6) + 16 != (uint64_t)(v3 & 0xfffffff) * 1040 + 16) | v22);
        }
        v24 = v24 - 56;
    }
    v25 = (uint32_t)(((uint64_t)v2 - (uint64_t)v23) >> 3) * 0xb6db6db7;
    v2 = (struct s_142a769f0_33 *)(uint64_t)(uint32_t)v25;
    v22 = v25 > -1;
    return ((uint64_t)v2 & 0xffffffffffffff00) | (((uint64_t)(v4 >> 4) * 1040 + ((v4 & 0xf) << 6) + 16 != (uint64_t)(v3 & 0xfffffff) * 1040 + 16) | v22);
}
