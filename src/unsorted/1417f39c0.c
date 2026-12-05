#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417f39c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140c4ff40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_1417f39c0(struct s_1417f39c0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v18, *v25;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v20, v22, v23;
    uint64_t v4, v5, v6, v8, v11, v17, v24;
    uint128_t v19, v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 1424;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1424;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + v8 * 88;
            v12 = *(uint32_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = v10 + v17 * 1424;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = v10 + v17 * 1424;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v18 + v24) = (uint8_t)v16 & 0x7f;
            v25 = v18 + v24 * 88;
            *(uint32_u *)(v25 + 16) = *(uint32_u *)v11;
            sub_1417f3b60(v25 + 24, v11 + 8);
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 1424;
    } while ((uint64_t)v7 != (uint64_t)v2 * 1424 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

struct s_1417f3b60_0 *sub_1417f3b60(struct s_1417f3b60_0 *a1, struct s_1417f3b60_1 *a2)
{
    a1->f0x2_8 = a2->f0x2_8;
    a1->f0x0_16 = a2->f0x0_16;
    a1->f0x4_32 = a2->f0x4_32;
    sub_140c50210((void *)a1 + 8, a2->f0x8_16, a2->f0x10_64);
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_32 = a2->f0x1c_32;
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_32 = a2->f0x24_32;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x30_64 = 0xffffffffffffffff;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x3c_8 = a2->f0x3c_8;
    a1->f0x3e_16 = a2->f0x3e_16;
    a1->f0x40_64 = a2->f0x40_64;
    a1->f0x48_32 = a2->f0x48_32;
    return a1;
}
