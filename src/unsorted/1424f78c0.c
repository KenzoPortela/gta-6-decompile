#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424f78c0.h"
#include "unsorted/1400f3720.h"

int8_t sub_1424f78c0(struct s_1424f78c0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v15, v16, v17, v18, v19, v20, v21, v23, v24, v27, v28,
        v29;
    void *v6, *v10, *v25;
    uint128_t v7, v11, v22, v26;
    uint64_t v14;

    v1 = a1->f0x20_32;
    v2 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    if ((a2 & 4) != 0) {
        if (v1 != 0) {
            v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
            v5 = (v4 >> 16) ^ v4;
            v6 = (void *)a1->f0x28_64;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = v5 >> 7;
            for (;;) {
                v9 = v8 & (v1 - 1);
                v10 = v6 + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + (v14 << 3) + 16) == v2) {
                            v15 = v9 << 4;
                            v16 = 8;
                            v17 = (uint32_t)v14 | v15;
                            return (*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3)) + 520) & v16) != 0;
                        }
                        v18 = (v13 - 1) & v13;
                        v13 = v18;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v16 = 8;
                    v17 = 0xffffffff;
                    return (*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3)) + 520) & v16) != 0;
                }
                v8 = v9 + 1;
            }
        }
        v6 = (void *)a1->f0x28_64;
        v16 = 8;
    } else {
        if (v1 != 0) {
            v19 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v6 = (void *)a1->f0x28_64;
            v22 = (uint8_t)v21 & 0x7f;
            v23 = v21 >> 7;
            for (;;) {
                v24 = v23 & (v1 - 1);
                v25 = v6 + (uint64_t)v24 * 144;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v27 != 0) {
                    v28 = (uint16_t)v27;
                    do {
                        v14 = ctz32(v28);
                        if (*(uint32_u *)(v25 + (v14 << 3) + 16) == v2) {
                            v15 = v24 << 4;
                            v16 = 4;
                            v17 = (uint32_t)v14 | v15;
                            return (*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3)) + 520) & v16) != 0;
                        }
                        v29 = (v28 - 1) & v28;
                        v28 = v29;
                    } while (v28 != 0);
                }
                if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                    v16 = 4;
                    v17 = 0xffffffff;
                    return (*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3)) + 520) & v16) != 0;
                }
                v23 = v24 + 1;
            }
        }
        v6 = (void *)a1->f0x28_64;
        v16 = 4;
    }
    v17 = 0xffffffff;
    return (*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3)) + 520) & v16) != 0;
}
