#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14516ded0.h"
#include "unsorted/1402a2c40.h"

uint64_t sub_14516ded0(uint32_t a1, uint16_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v10, v12, v13, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26,
        v28, v29, v32, v33, v34, v35, v36, v37;
    void *v2, *v14, *v30;
    bool v5;
    uint128_t v11, v15, v27, v31;
    uint64_t v20;

    v1 = *(uint32_u *)&g_149276e80;
    v2 = *(ptr_u *)&g_149276e88;
    v3 = a2 | (a1 << 16);
    v4 = v1 << 4;
    v5 = v1 == 0;
    if (v5 || a1 == 0x7fffffff) {
        v6 = a1 == 0x7fffffff ? a1 : v3;
        if (v5) {
            v7 = 0;
        } else {
            v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = (v9 >> 16) ^ v9;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & (v1 - 1);
                v14 = v2 + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + 16 + (v18 << 4)) != v6) goto continue_14516e0f0;
                        v19 = v18 | (v13 << 4);
                        if (((v19 == v4) | (v19 == -1)) != 0) {
                            v7 = v4;
                            v20 = (uint64_t)(v1 & 0xfffffff) * 272;
                            return (v20 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272 != v20);
                        }
                        v21 = v19;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                                v7 = v21;
                                v20 = (uint64_t)(v1 & 0xfffffff) * 272;
                                return (v20 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272 != v20);
                            }
                            v22 = v21 + 1;
                            v21 = v22;
                        } while (v4 != v21);
                        v7 = v4;
                        v20 = (uint64_t)(v1 & 0xfffffff) * 272;
                        return (v20 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272 != v20);
                    continue_14516e0f0:
                        v23 = (v17 - 1) & v17;
                        v17 = v23;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v7 = v4;
                    break;
                }
                v12 = v13 + 1;
            }
        }
    } else {
        v24 = ((uint16_t)a1 ^ v3) * 0x85ebca6b;
        v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
        v26 = (v25 >> 16) ^ v25;
        v27 = (uint8_t)v26 & 0x7f;
        v28 = v26 >> 7;
        for (;;) {
            v29 = v28 & (v1 - 1);
            v30 = v2 + (uint64_t)v29 * 272;
            v31 = *(uint128_t *)v30;
            v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v32 != 0) {
                v33 = (uint16_t)v32;
                do {
                    v34 = ctz32(v33);
                    if (*(uint32_u *)(v30 + 16 + (v34 << 4)) != v3) goto continue_14516dfec;
                    v35 = v34 | (v29 << 4);
                    if (((v35 == v4) | (v35 == -1)) != 0) {
                        v7 = v4;
                        v20 = (uint64_t)(v1 & 0xfffffff) * 272;
                        return (v20 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272 != v20);
                    }
                    v21 = v35;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                            v7 = v21;
                            v20 = (uint64_t)(v1 & 0xfffffff) * 272;
                            return (v20 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272 != v20);
                        }
                        v36 = v21 + 1;
                        v21 = v36;
                    } while (v4 != v21);
                    v7 = v4;
                    v20 = (uint64_t)(v1 & 0xfffffff) * 272;
                    return (v20 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272 != v20);
                continue_14516dfec:
                    v37 = (v33 - 1) & v33;
                    v33 = v37;
                } while (v33 != 0);
            }
            if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                v7 = v4;
                break;
            }
            v28 = v29 + 1;
        }
    }
    v20 = (uint64_t)(v1 & 0xfffffff) * 272;
    return (v20 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272 != v20);
}
