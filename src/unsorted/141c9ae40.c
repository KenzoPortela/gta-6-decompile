#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c9ae40.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14016d020.h"
#include "unsorted/140c99be0.h"
#include "unsorted/144d9a260.h"

struct s_141c9ae40_0 *sub_141c9ae40(struct s_141c9ae40_0 *a1, struct s_141c9ae40_1 *a2)
{
    uint32_t v1, v2, v4, v11, v17, v23, v25, v26, v31;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v20, v22, v27, v28, v32;
    void *v15, *v18, *v19, *v21, *v24, *v29;
    uint128_t v30;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_140c99be0(a1);
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = a1->f0x0_32;
        if (v11 >= v4) {
            v12 = v11;
        } else {
            v13 = a1->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v12 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v14 = sub_144d9c140(16, (v12 << 4) + (v12 << 6));
            a1->f0x8_64 = v14;
            if (v14 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(v15 + v16) = 0x8080808080808080;
            *(uint64_u *)(v15 + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 80;
        } while ((v12 << 4) + (v12 << 6) != v16);
        v17 = a2->f0x0_32;
        if (v17 != 0) {
            v18 = (void *)a2->f0x8_64;
            v19 = v18;
            do {
                v20 = 0;
                do {
                    v21 = v19 + v20;
                    if (sub_overflow_s8(0, *(uint8_t *)v21)) goto continue_b19;
                    v22 = (uint64_t)v19 + (v20 << 2) + 16;
                    v23 = *(uint32_u *)v22;
                    v24 = (void *)a1->f0x8_64;
                    v25 = a1->f0x0_32 - 1;
                    v26 = (v23 >> 7) & v25;
                    v27 = v26 * 80;
                    v28 = v26;
                    for (;;) {
                        v29 = v24 + v27;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        if (v31 != 0) break;
                        v28 = ((uint32_t)v28 + 1) & v25;
                        v27 = v28 * 80;
                    }
                    v32 = ctz32(v31);
                    *(uint8_t *)(v29 + v32) = (uint8_t)v23 & 0x7f;
                    *(uint32_u *)(v29 + (v32 << 2) + 16) = *(uint32_u *)v22;
                    *(uint8_t *)v21 = 128;
                continue_b19:
                    v20 = v20 + 1;
                } while (v20 != 16);
                v19 = v19 + 80;
            } while ((uint64_t)v19 != (uint64_t)v17 * 80 + (uint64_t)v18);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}
