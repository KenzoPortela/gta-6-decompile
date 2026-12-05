#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439c0d90.h"
#include "unsorted/140001000.h"

void sub_1439c0d90(struct s_1439c0d90_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v9, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32;
    void *v2, *v10;
    uint8_t v6;
    uint128_t v11;
    uint64_t v18, v19;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (void *)a1 + 0x2e00;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = a1->f0x2df0_32;
    if (v7 == 0) {
        __trap("bp");
    }
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v7 - 1);
        v10 = v2 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a2) goto continue_1439c0e99;
                v15 = v7 << 4;
                v16 = v14 | (v9 << 4);
                if (v16 == v15) {
                    v17 = v15;
                    v18 = v17 >> 4;
                    v19 = v17 & 0xf;
                    *(uint32_u *)(v2 + v18 * 144 + (v19 << 3) + 20) = v1;
                    return;
                }
                v20 = v16;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
                        v17 = v20;
                        v18 = v17 >> 4;
                        v19 = v17 & 0xf;
                        *(uint32_u *)(v2 + v18 * 144 + (v19 << 3) + 20) = v1;
                        return;
                    }
                    v21 = v20 + 1;
                    v20 = v21;
                } while (v15 != v20);
                v17 = v15;
                v18 = v17 >> 4;
                v19 = v17 & 0xf;
                *(uint32_u *)(v2 + v18 * 144 + (v19 << 3) + 20) = v1;
                return;
            continue_1439c0e99:
                v22 = (v13 - 1) & v13;
                v13 = v22;
            } while (v13 != 0);
        }
        v23 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v23 == 0) goto continue_1439c0f73;
        v24 = a1->f0x2df4_32;
        if (v24 == v7 * 1392 / 100) {
            __trap("bp");
        }
        v25 = ctz32(v23);
        v26 = v7 << 4;
        v27 = (v9 << 4) | v25;
        *(uint8_t *)(v10 + v25) = v6;
        a1->f0x2df4_32 = v24 + 1;
        if (v27 == v26) {
            v28 = v26;
            v19 = v28 & 0xf;
            v18 = v28 >> 4;
            *(uint32_u *)(v2 + v18 * 144 + (v19 << 3) + 16) = a2;
            break;
        }
        v29 = v27;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) goto continue_1439c0f7b;
            v30 = v29;
            v19 = v30 & 0xf;
            v18 = v30 >> 4;
            *(uint32_u *)(v2 + v18 * 144 + (v19 << 3) + 16) = a2;
            *(uint32_u *)(v2 + v18 * 144 + (v19 << 3) + 20) = v1;
            return;
        continue_1439c0f7b:
            v31 = v29 + 1;
            v29 = v31;
        } while (v26 != v29);
        v32 = v26;
        v19 = v32 & 0xf;
        v18 = v32 >> 4;
        *(uint32_u *)(v2 + v18 * 144 + (v19 << 3) + 16) = a2;
        break;
    continue_1439c0f73:
        v8 = v9 + 1;
    }
    *(uint32_u *)(v2 + v18 * 144 + (v19 << 3) + 20) = v1;
    return;
}
