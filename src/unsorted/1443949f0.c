#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443949f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_1443949f0(struct s_1443949f0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v16, *v21, *v25;
    uint32_t v2, v18, v19, v23, v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v17, v20, v27;
    uint128_t v22;
    v256_t v26;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 94, 0x2b1da46102b1da5) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 1296;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 1296;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v13 = v1;
    do {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b18;
            v16 = (void *)a1->f0x8_64;
            v17 = (uint64_t)v13 + 16 + v14 * 80;
            v18 = *(uint32_u *)v17;
            v19 = a1->f0x0_32 - 1;
            v20 = (v18 >> 7) & v19;
            for (;;) {
                v21 = v16 + v20 * 1296;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v20 = ((uint32_t)v20 + 1) & v19;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v21 + v24) = (uint8_t)v18 & 0x7f;
            v25 = v21 + v24 * 80;
            *(uint32_u *)(v25 + 16) = *(uint32_u *)v17;
            v26 = *(v256_u *)(v17 + 16);
            *(v256_u *)(v25 + 61) = *(v256_u *)(v17 + 45);
            *(v256_u *)(v25 + 32) = v26;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v27 = *(uint64_u *)v12;
            if (v27 == 0) {
                *(uint8_t *)(v25 + 93) = 0;
            }
            *(uint8_t *)(v25 + 93) = *(uint8_t *)(v17 + 77);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v27 = *(uint64_u *)v12;
            }
            if (v27 == 0) {
                *(uint8_t *)(v25 + 94) = 0;
            }
            *(uint8_t *)(v25 + 94) = *(uint8_t *)(v17 + 78);
            *(uint8_t *)v15 = 128;
        continue_b18:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 1296;
    } while ((uint64_t)v13 != (uint64_t)v2 * 1296 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
