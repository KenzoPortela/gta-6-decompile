#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14552eb50.h"
#include "unsorted/1404ab900.h"
#include "unsorted/140795040.h"

void *sub_14552eb50(uint64_t a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39;
    uint8_t v5;
    void *v8, *v12;
    uint64_t v11, v40;
    uint128_t v13, v32;

    v1 = (((uint32_t)a1 >> 16) ^ (uint32_t)a1) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = v3 >> 7;
    v5 = (uint8_t)v3 & 0x7f;
    if ((~(uint32_t)a1 & 0x7fff) != 0) {
        for (;;) {
            v6 = *(uint32_u *)&g_14a02e300;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v8 = *(ptr_u *)&g_14a02e308;
                v9 = v6 - 1;
                v10 = v9 & v4;
                for (;;) {
                    v11 = v10;
                    v12 = v8 + v11 * 272;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            v17 = *(uint32_u *)(v12 + 16 + (v16 << 4));
                            if (v17 != (uint32_t)a1 || (v17 & 0x7fff) == 0x7fff) goto continue_14552ed69;
                            v18 = v6 << 4;
                            v19 = v16 | (v10 << 4);
                            if (v19 == v18) {
                                v20 = v18;
                                return v8 + (uint64_t)(v20 >> 4) * 272 + ((v20 & 0xf) << 4) + 20;
                            }
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    return v8 + (uint64_t)(v20 >> 4) * 272 + ((v20 & 0xf) << 4) + 20;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                            return v8 + (uint64_t)(v20 >> 4) * 272 + ((v20 & 0xf) << 4) + 20;
                        continue_14552ed69:
                            v23 = (v15 - 1) & v15;
                            v15 = v23;
                        } while (v15 != 0);
                    }
                    v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                    if (v24 != 0) break;
                    v10 = (v10 + 1) & v9;
                }
                v25 = *(uint32_u *)&g_14a02e304;
                if (v25 != v6 * 1392 / 100) {
                    v26 = v24;
                    v27 = v25;
                    v28 = v6;
                    break;
                }
                v7 = v25;
            }
            sub_140795040(v7 << 1);
            a1 = (uint32_t)a1;
        }
    } else {
        for (;;) {
            v29 = *(uint32_u *)&g_14a02e300;
            if (v29 == 0) {
                v30 = 0;
            } else {
                v8 = *(ptr_u *)&g_14a02e308;
                v31 = v29 - 1;
                v11 = v31 & v4;
                for (;;) {
                    v32 = *(uint128_t *)(v8 + v11 * 272);
                    v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                    if (v33 != 0) break;
                    v11 = ((uint32_t)v11 + 1) & v31;
                }
                v34 = *(uint32_u *)&g_14a02e304;
                if (v34 != v29 * 1392 / 100) {
                    v26 = v33;
                    v10 = v11;
                    v27 = v34;
                    v28 = v29;
                    break;
                }
                v30 = v34;
            }
            sub_140795040(v30 << 1);
            a1 = (uint32_t)a1;
        }
    }
    v35 = ctz32(v26);
    v36 = v28 << 4;
    v37 = (v10 << 4) | v35;
    *(uint8_t *)(v8 + v11 * 272 + v35) = v5;
    *(uint32_u *)&g_14a02e304 = v27 + 1;
    if (v37 == v36) {
        v38 = v37;
    } else {
        v38 = v37;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v38 >> 4) * 272 + (v38 & 0xf)))) break;
            v39 = v38 + 1;
            if (v36 == v39) {
                v38 = v36;
                break;
            }
            v38 = v39;
        }
    }
    v40 = ((v38 & 0xf) << 4) + ((uint64_t)(v38 >> 4) * 272 + (uint64_t)v8);
    *(uint32_u *)(v40 + 16) = a1;
    *(uint64_u *)(v40 + 20) = 0xffff00000000;
    *(uint32_u *)(v40 + 28) = 0;
    v20 = v38;
    return v8 + (uint64_t)(v20 >> 4) * 272 + ((v20 & 0xf) << 4) + 20;
}
