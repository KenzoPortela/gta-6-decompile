#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ebd370.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14174afa0.h"
#include "unsorted/1423da050.h"
#include "unsorted/145503b80.h"

struct s_145ebd370_0 *sub_145ebd370(struct s_145ebd370_0 *a1, struct s_145ebd370_1 *a2)
{
    uint32_t v1, v3, v6, v7, v11, v12, v13, v14, v15, v20;
    uint64_t v2, v5, v9, v10, v17, v21;
    void *v4, *v8, *v16, *v18;
    uint128_t v19;

    v1 = a2->f0x4_32;
    if (v1 > a1->f0x0_32 * 1392 / 100) {
        v2 = sub_145503b80(v1, 87);
        sub_1423da750(a1, (uint32_t)v2);
        v3 = a1->f0x0_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x8_64;
            v5 = 0;
            do {
                *(uint64_u *)(v4 + v5) = 0x8080808080808080;
                *(uint64_u *)(v4 + v5 + 8) = 0x8080808080808080;
                v5 = v5 + 144;
            } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 7) != v5);
        }
        v6 = a2->f0x4_32;
    } else {
        v6 = v1;
    }
    if (v6 == 0) {
        v7 = 0;
        a1->f0x4_32 = v7;
        return a1;
    }
    v8 = (void *)a2->f0x8_64;
    do {
        v9 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v8 + v9))) goto continue_b14;
            v10 = (uint64_t)v8 + (v9 << 3) + 16;
            v11 = *(uint32_u *)v10;
            v12 = a1->f0x0_32 - 1;
            v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (void *)a1->f0x8_64;
            v17 = (v15 >> 7) & v12;
            for (;;) {
                v18 = v16 + v17 * 144;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v15 & 0x7f;
            *(uint64_u *)(v18 + (v21 << 3) + 16) = *(uint64_u *)v10;
            v6 = v6 - 1;
        continue_b14:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 144;
    } while (v6 != 0);
    v7 = a2->f0x4_32;
    a1->f0x4_32 = v7;
    return a1;
}
