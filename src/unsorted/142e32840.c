#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e32840.h"

uint64_t sub_142e32840(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v16, v19, v20, v21, v23, v25, v26;
    uint128_t v6, v7, v11, v18;
    void *v10, *v17;
    uint64_t v15, v22;
    bool v24;

    if (a1 == 0) {
        return 0;
    }
    if ((uint16_t)a3 == 0xffff) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = v5;
    for (;;) {
        v9 = v8 & v1;
        v10 = a2 + (uint64_t)v9 * 0xb190;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v7));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                v15 = (uint64_t)v10 + 16 + (uint64_t)v14 * 2840;
                if (*(uint16_u *)v15 != 0xffff && *(uint32_u *)v15 == a3) {
                    if ((v14 | (v9 << 4)) == -1) {
                        return 0;
                    }
                    for (;;) {
                        v16 = v5 & v1;
                        v17 = a2 + (uint64_t)v16 * 0xb190;
                        v18 = *(uint128_t *)v17;
                        v19 = movemask8x16(v_eq8x16(v18, v7));
                        if (v19 != 0) {
                            v20 = (uint16_t)v19;
                            for (;;) {
                                v21 = ctz32(v20);
                                v22 = (uint64_t)v17 + 16 + (uint64_t)v21 * 2840;
                                if (*(uint16_u *)v22 != 0xffff && *(uint32_u *)v22 == a3) {
                                    v23 = v21 | (v16 << 4);
                                    v24 = v23 == -1;
                                    return v24 ? 0 : (v24 ? 0 : (uint64_t)(v23 & 0xf) * 2840 + ((uint64_t)a2 + (uint64_t)(v23 >> 4) * 0xb190) + 16) + 8;
                                }
                                v25 = (v20 - 1) & v20;
                                if (v25 == 0) break;
                                v20 = v25;
                            }
                        }
                        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                            v23 = 0xffffffff;
                            break;
                        }
                        v5 = v16 + 1;
                    }
                    v24 = v23 == -1;
                    return v24 ? 0 : (v24 ? 0 : (uint64_t)(v23 & 0xf) * 2840 + ((uint64_t)a2 + (uint64_t)(v23 >> 4) * 0xb190) + 16) + 8;
                }
                v26 = (v13 - 1) & v13;
                if (v26 == 0) break;
                v13 = v26;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return 0;
        }
        v8 = v9 + 1;
    }
}
