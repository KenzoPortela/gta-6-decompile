#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f44d20.h"
#include "unsorted/140003fc0.h"
#include "unsorted/142d15e60.h"
#include "unsorted/144d9a260.h"

void sub_142f44d20(struct s_142f44d20_0 *a1)
{
    uint32_t v1, v2, v3, v4, v16, v20, v21, v22, v23, v24, v29;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v19, v26, v30;
    void *v14, *v17, *v25, *v27, *v31;
    uint128_t v28;

    v1 = a1->f0x0_32;
    v2 = *(uint32_u *)&g_14a94b724;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 336);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = 0;
        do {
            *(uint64_u *)(v14 + v15) = 0x8080808080808080;
            *(uint64_u *)(v14 + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 336;
        } while (v11 * 336 != v15);
        v3 = *(uint32_u *)&g_14a94b724;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = *(ptr_u *)&g_14a94b728;
        do {
            v18 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v17 + v18))) goto continue_b19;
                v19 = (uint64_t)v17 + 16 + v18 * 20;
                v20 = *(uint32_u *)v19;
                v21 = a1->f0x0_32 - 1;
                v22 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                v24 = (v23 >> 16) ^ v23;
                v25 = (void *)a1->f0x8_64;
                v26 = (v24 >> 7) & v21;
                for (;;) {
                    v27 = v25 + v26 * 336;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                    if (v29 != 0) break;
                    v26 = ((uint32_t)v26 + 1) & v21;
                }
                v30 = ctz32(v29);
                *(uint8_t *)(v27 + v30) = (uint8_t)v24 & 0x7f;
                v31 = v27 + v30 * 20;
                *(uint32_u *)(v31 + 32) = *(uint32_u *)(v19 + 16);
                *(uint128_u *)(v31 + 16) = *(uint128_u *)v19;
                v3 = v3 - 1;
            continue_b19:
                v18 = v18 + 1;
            } while (v18 != 16);
            v17 = v17 + 336;
        } while (v3 != 0);
        v16 = *(uint32_u *)&g_14a94b724;
    }
    a1->f0x4_32 = v16;
    return;
}
