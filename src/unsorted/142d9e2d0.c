#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d9e2d0.h"
#include "unsorted/14093eb90.h"

int32_t sub_142d9e2d0(struct s_142d9e2d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25,
        v26, v27, v28;
    void *v5, *v12;
    uint8_t v9;
    uint128_t v13;
    uint64_t v19;

    v1 = a1->f0x70_32;
    v2 = v1 * 1392;
    v3 = v2 / 100;
    if (a1->f0x74_32 == v3) {
        return v2;
    }
    v4 = a2;
    v5 = (void *)a1 + 128;
    v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    if (v1 == 0) {
        __trap("bp");
    }
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & (v1 - 1);
        v12 = v5 + (uint64_t)v11 * 80;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 2) + 16) != a2) goto continue_142d9e392;
                v17 = v1 << 4;
                v18 = v16 | (v11 << 4);
                if (v18 == v17) {
                    return v4;
                }
                v19 = v18;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)((uint32_t)v19 >> 4) * 80 + ((uint32_t)v19 & 0xf)))) {
                        return 0;
                    }
                    if (v17 - 1 != (uint32_t)v19) {
                        v19 = (uint32_t)(v19 + 1);
                    } else {
                        break;
                    }
                }
                return 0;
            continue_142d9e392:
                v20 = (v15 - 1) & v15;
                v15 = v20;
            } while (v15 != 0);
        }
        v21 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
        if (v21 == 0) goto continue_142d9e3a7;
        v22 = a1->f0x74_32;
        if (v22 == v3) break;
        v23 = ctz32(v21);
        v24 = v1 << 4;
        v25 = (v11 << 4) | v23;
        *(uint8_t *)(v12 + v23) = v9;
        a1->f0x74_32 = v22 + 1;
        if (v25 == v24) {
            v26 = v24;
            *(uint32_u *)(v5 + (uint64_t)(v26 >> 4) * 80 + ((uint64_t)(v26 & 0xf) << 2) + 16) = a2;
            return v4;
        }
        v27 = v25;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v27 >> 4) * 80 + (v27 & 0xf)))) {
                v26 = v27;
                *(uint32_u *)(v5 + (uint64_t)(v26 >> 4) * 80 + ((uint64_t)(v26 & 0xf) << 2) + 16) = a2;
                return v4;
            }
            v28 = v27 + 1;
            v27 = v28;
        } while (v24 != v27);
        v26 = v24;
        *(uint32_u *)(v5 + (uint64_t)(v26 >> 4) * 80 + ((uint64_t)(v26 & 0xf) << 2) + 16) = a2;
        return v4;
    continue_142d9e3a7:
        v10 = v11 + 1;
    }
    __trap("bp");
}
