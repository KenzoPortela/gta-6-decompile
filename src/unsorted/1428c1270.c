#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c1270.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

struct s_1428c1270_0 *sub_1428c1270(struct s_1428c1270_0 *a1, struct s_1428c1270_1 *a2)
{
    uint32_t v1, v2, v3, v13, v21, v24, v28, v29;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v19, v20, v22, v23, v25;
    void *v14, *v15, *v17, *v18, *v26;
    uint128_t v27;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        v10 = (uint64_t)v3 * 528;
        v11 = sub_144d9c140(16, v10);
        a1->f0x8_64 = v11;
        if (v11 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v3;
        v12 = 0;
        do {
            *(uint64_u *)(v11 + v12) = 0x8080808080808080;
            *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
            v12 = v12 + 528;
        } while (v10 != v12);
        v13 = a2->f0x0_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x8_64;
            v15 = v14;
            do {
                v16 = 0;
                do {
                    v17 = v15 + v16;
                    if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b14;
                    v18 = (void *)a1->f0x8_64;
                    v19 = (uint64_t)v15 + 16 + (v16 << 5);
                    v20 = *(uint64_u *)v19;
                    v21 = a1->f0x0_32 - 1;
                    v22 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
                    v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
                    v24 = (v23 >> 33) ^ v23;
                    v25 = (v24 >> 7) & v21;
                    for (;;) {
                        v26 = v18 + v25 * 528;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                        if (v28 != 0) break;
                        v25 = ((uint32_t)v25 + 1) & v21;
                    }
                    v29 = ctz32(v28);
                    *(uint8_t *)(v26 + v29) = (uint8_t)v24 & 0x7f;
                    *(v256_u *)(v26 + (v29 << 5) + 16) = *(v256_u *)v19;
                    *(uint8_t *)v17 = 128;
                continue_b14:
                    v16 = v16 + 1;
                } while (v16 != 16);
                v15 = v15 + 528;
            } while ((uint64_t)v15 != (uint64_t)v13 * 528 + (uint64_t)v14);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}
