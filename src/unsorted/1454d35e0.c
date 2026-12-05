#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d35e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14087d730.h"
#include "unsorted/144d9a260.h"

void sub_1454d35e0(struct s_1454d35e0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v18, *v24;
    uint32_t v2, v17, v19, v20, v21, v22, v26, v28, v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v23, v30;
    uint128_t v25, v27;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 144;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v13 = v1;
    do {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b9;
            v16 = (uint64_t)v13 + (v14 << 3) + 16;
            v17 = *(uint32_u *)v16;
            v18 = (void *)a1->f0x8_64;
            v19 = a1->f0x0_32 - 1;
            v20 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
            v22 = (v21 >> 16) ^ v21;
            v23 = (v22 >> 7) & v19;
            v24 = v18 + v23 * 144;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            if (v26 == 0) {
                for (;;) {
                    v23 = ((uint32_t)v23 + 1) & v19;
                    v24 = v18 + v23 * 144;
                    v27 = *(uint128_t *)v24;
                    v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    if (v28 != 0) {
                        v29 = v28;
                        break;
                    }
                }
            } else {
                v29 = v26;
            }
            v30 = ctz32(v29);
            *(uint8_t *)(v24 + v30) = (uint8_t)v22 & 0x7f;
            *(uint64_u *)(v24 + (v30 << 3) + 16) = *(uint64_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b9:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 144;
    } while ((uint64_t)v13 != (uint64_t)v2 * 144 + (uint64_t)v1);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
