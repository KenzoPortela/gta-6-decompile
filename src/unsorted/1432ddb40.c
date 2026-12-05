#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432ddb40.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/142031e30.h"

void sub_1432ddb40(struct s_1432ddb40_0 *a1, struct s_1432ddb40_1 *a2)
{
    uint32_t v1, v9, v12, v16, v17;
    void *v2, *v3, *v5, *v6, *v14;
    uint64_t v4, v7, v8, v10, v11, v13;
    uint128_t v15;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = v2;
        do {
            v4 = 0;
            do {
                v5 = v3 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b8;
                v6 = (void *)a1->f0x8_64;
                v7 = (uint64_t)v3 + 16 + (v4 << 4);
                v8 = *(uint64_u *)v7;
                v9 = a1->f0x0_32 - 1;
                v10 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
                v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
                v12 = (v11 >> 33) ^ v11;
                v13 = (v12 >> 7) & v9;
                for (;;) {
                    v14 = v6 + v13 * 272;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v16 != 0) break;
                    v13 = ((uint32_t)v13 + 1) & v9;
                }
                v17 = ctz32(v16);
                *(uint8_t *)(v14 + v17) = (uint8_t)v12 & 0x7f;
                *(uint128_u *)(v14 + (v17 << 4) + 16) = *(uint128_u *)v7;
                *(uint8_t *)v5 = 128;
            continue_b8:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = v3 + 272;
        } while ((uint64_t)v3 != (uint64_t)v1 * 272 + (uint64_t)v2);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}
