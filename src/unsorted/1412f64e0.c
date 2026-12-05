#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412f64e0.h"
#include "unsorted/1412f64c0.h"
#include "unsorted/1458f39d0.h"

void *sub_1412f64e0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v13;
    uint32_t v2, v3, v4, v6, v7, v10, v11, v12, v14, v15, v16, v17;
    uint128_t v5, v9;
    void *v8;

    v1 = sub_1412f64c0(a3);
    if (a1 == 0) {
        return NULL;
    }
    v2 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & (a1 - 1);
        v8 = a2 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            for (;;) {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + (v12 << 4) + 16) == (uint32_t)v1) {
                    if ((v12 | (v7 << 4)) == -1) {
                        return NULL;
                    }
                    v13 = sub_1458f39d0(a1, a2, (uint32_t)v1);
                    v14 = a1 << 4;
                    if ((uint32_t)v13 == -1) {
                        v15 = v14;
                        return *(ptr_u *)(a2 + (uint64_t)(v15 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                    }
                    if ((uint32_t)v13 == v14) {
                        v15 = v13;
                        return *(ptr_u *)(a2 + (uint64_t)(v15 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                    }
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)((uint32_t)v13 >> 4) * 272 + ((uint32_t)v13 & 0xf)))) {
                            v15 = v13;
                            return *(ptr_u *)(a2 + (uint64_t)(v15 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                        }
                        v16 = (uint32_t)v13 + 1;
                        v13 = v16;
                    } while (v14 != v16);
                    v15 = v14;
                    return *(ptr_u *)(a2 + (uint64_t)(v15 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                }
                v17 = (v11 - 1) & v11;
                if (v17 == 0) break;
                v11 = v17;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            return NULL;
        }
        v6 = v7 + 1;
    }
}
