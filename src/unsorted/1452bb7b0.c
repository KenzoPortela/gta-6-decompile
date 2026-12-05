#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452bb7b0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/1404b1a10.h"
#include "unsorted/144d9a260.h"

void sub_1452bb7b0(struct s_1452bb7b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v13, v20, v21, v25, v27, v28, v29;
    void *v2, *v12, *v15, *v17, *v18, *v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v19, v22;
    uint128_t v24, v26;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = (v8 >> 32) | v8;
    v10 = v9 + 1;
    v11 = v10 >> 4;
    if (v9 < 31) {
        v12 = (void *)a1 + 32;
        v13 = 1;
    } else {
        v12 = (void *)sub_144d9c140(16, v11 * 528);
        v13 = (uint32_t)(v10 >> 4);
    }
    a1->f0x10_64 = (uint64_t)v12;
    a1->f0x0_32 = v13;
    v14 = 0;
    do {
        *(uint64_u *)(v12 + v14) = 0x8080808080808080;
        *(uint64_u *)(v12 + v14 + 8) = 0x8080808080808080;
        v14 = v14 + 528;
    } while (v11 * 528 != v14);
    if (v1 == 0) {
        if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) != 0) {
            return;
        }
        sub_144d9c130(v2); return;
    }
    v15 = v2;
    do {
        v16 = 0;
        do {
            v17 = v15 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b11;
            v18 = (void *)a1->f0x10_64;
            v19 = (uint64_t)v15 + 16 + (v16 << 5);
            v20 = *(uint64_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            v23 = v18 + v22 * 528;
            v24 = *(uint128_t *)v23;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            if (v25 == 0) {
                for (;;) {
                    v22 = ((uint32_t)v22 + 1) & v21;
                    v23 = v18 + v22 * 528;
                    v26 = *(uint128_t *)v23;
                    v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                    if (v27 != 0) {
                        v28 = v27;
                        break;
                    }
                }
            } else {
                v28 = v25;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(v23 + v29) = (uint8_t)v20 & 0x7f;
            *(v256_u *)(v23 + (v29 << 5) + 16) = *(v256_u *)v19;
            *(uint8_t *)v17 = 128;
        continue_b11:
            v16 = v16 + 1;
        } while (v16 != 16);
        v15 = v15 + 528;
    } while ((uint64_t)v15 != (uint64_t)v1 * 528 + (uint64_t)v2);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) != 0) {
        return;
    }
    sub_144d9c130(v2); return;
}
