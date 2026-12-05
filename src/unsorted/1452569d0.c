#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452569d0.h"
#include "unsorted/14040d010.h"

void sub_1452569d0(struct s_1452569d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    void *v4, *v11;
    uint8_t v8;
    uint128_t v12;

    v1 = a2 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return;
    }
    v2 = a1->f0x0_32;
    v3 = v2 * 1392 / 100;
    if (a1->f0x4_32 == v3) {
        return;
    }
    v4 = (void *)a1 + 16;
    v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    if (v2 == 0) {
        __trap("bp");
    }
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = v4 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = *(uint32_u *)(v11 + ((uint64_t)ctz32(v14) << 3) + 16) & 0x3fffff;
                if (v15 != 0x3fffff && v1 == v15) {
                    return;
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        v17 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v17 == 0) goto continue_145256b86;
        v18 = a1->f0x4_32;
        if (v18 == v3) break;
        v19 = ctz32(v17);
        v20 = v2 << 4;
        v21 = (v10 << 4) | v19;
        *(uint8_t *)(v11 + v19) = v8;
        a1->f0x4_32 = v18 + 1;
        if (v21 == v20) {
            v22 = v20;
            *(uint64_u *)(v4 + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 16) = a2;
            return;
        }
        v23 = v21;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v23 >> 4) * 144 + (v23 & 0xf)))) {
                v22 = v23;
                *(uint64_u *)(v4 + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 16) = a2;
                return;
            }
            v24 = v23 + 1;
            v23 = v24;
        } while (v20 != v23);
        v22 = v20;
        *(uint64_u *)(v4 + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 16) = a2;
        return;
    continue_145256b86:
        v9 = v10 + 1;
    }
    __trap("bp");
}
