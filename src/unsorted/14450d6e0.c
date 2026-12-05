#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14450d6e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/141e03e70.h"
#include "unsorted/142b36d20.h"
#include "unsorted/14450d4e0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_14450d6e0(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_14450d6e0_34 *v1;
    uint128_t v2, v3, v7, v11, v25, v29;
    uint8_t v4;
    uint32_t v5, v8, v9, v12, v13, v14, v15, v19, v22, v23, v24, v26, v27, v30, v31, v32, v33, v36, v37;
    void *v6, *v10, *v21, *v28;
    uint64_t v16, v17, v34;
    v256_t v18, v20, v35;

    if (*(int32_u *)&g_149e24f10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e24f10);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        if (*(uint32_u *)&g_149e24f10 == -1) {
            *(uint8_t *)&g_149e24f08 = 0;
            *(v256_u *)&g_149e24e78 = v256(0, 0, 0, 0);
            *(uint32_u *)&g_149e24f00 = 0;
            *(uint32_u *)&g_149e24f03 = 0;
            atexit(sub_142b36d20);
            sub_1455db934(&g_149e24f10);
        }
    }
    v1 = *(ptr_u *)&g_149e24e78;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        *(v256_u *)a3 = concat256_128(v3, v2);
        return v4;
    }
    v5 = v1->f0x10_32;
    if (v5 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        *(v256_u *)a3 = concat256_128(v3, v2);
        return v4;
    }
    v6 = (void *)v1->f0x18_64;
    v7 = (uint8_t)a1 & 0x7f;
    v8 = (uint32_t)a1 >> 7;
    for (;;) {
        v9 = v8 & (v5 - 1);
        v10 = v6 + (uint64_t)v9 * 1168;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 72) != (uint32_t)a1) goto continue_14450d77c;
                v15 = (v9 << 4) | v14;
                v16 = (uint64_t)v6 + (uint64_t)(v15 >> 4) * 1168 + (uint64_t)(v14 & 0xf) * 72;
                v17 = v15 != -1 ? v16 + 16 : 0;
                if (v15 == -1) {
                    v2 = 0;
                    v3 = 0;
                    v4 = 0;
                    *(v256_u *)a3 = concat256_128(v3, v2);
                    return v4;
                }
                if ((uint8_t)a2 == 0) {
                    v18 = *(v256_u *)(v16 + 32);
                    v2 = trunc128_256(v18);
                    v3 = extract128_256(v18, 128);
                } else {
                    v19 = *(uint32_u *)(v16 + 64);
                    if (v19 == 0) {
                        v20 = *(v256_u *)(v17 + 16);
                        v2 = trunc128_256(v20);
                        v3 = extract128_256(v20, 128);
                        v4 = 1;
                        *(v256_u *)a3 = concat256_128(v3, v2);
                        return v4;
                    }
                    v21 = *(ptr_u *)(v16 + 72);
                    v22 = (uint32_t)(uint8_t)a2 * 0x85ebca6b;
                    v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                    v24 = (v23 >> 16) ^ v23;
                    v25 = (uint8_t)v24 & 0x7f;
                    v26 = v24 >> 7;
                    for (;;) {
                        v27 = v26 & (v19 - 1);
                        v28 = v21 + (uint64_t)v27 * 656;
                        v29 = *(uint128_t *)v28;
                        v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v30 != 0) {
                            v31 = (uint16_t)v30;
                            do {
                                v32 = ctz32(v31);
                                if (*(uint8_t *)(v28 + 16 + (uint64_t)v32 * 40) != (uint8_t)a2) goto continue_14450d854;
                                v33 = (v27 << 4) | v32;
                                if (v33 == -1) {
                                    v20 = *(v256_u *)(v17 + 16);
                                    v2 = trunc128_256(v20);
                                    v3 = extract128_256(v20, 128);
                                    v4 = 1;
                                    *(v256_u *)a3 = concat256_128(v3, v2);
                                    return v4;
                                }
                                v34 = v32 & 0xf;
                                v35 = *(v256_u *)(v21 + (uint64_t)(v33 >> 4) * 656 + v34 * 40 + 24);
                                v17 = v34 * 5;
                                v2 = trunc128_256(v35);
                                v3 = extract128_256(v35, 128);
                                v4 = 1;
                                *(v256_u *)a3 = concat256_128(v3, v2);
                                return v4;
                            continue_14450d854:
                                v36 = (v31 - 1) & v31;
                                v31 = v36;
                            } while (v31 != 0);
                        }
                        if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                        v26 = v27 + 1;
                    }
                    v20 = *(v256_u *)(v17 + 16);
                    v2 = trunc128_256(v20);
                    v3 = extract128_256(v20, 128);
                }
                v4 = 1;
                *(v256_u *)a3 = concat256_128(v3, v2);
                return v4;
            continue_14450d77c:
                v37 = (v13 - 1) & v13;
                v13 = v37;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    *(v256_u *)a3 = concat256_128(v3, v2);
    return v4;
}
