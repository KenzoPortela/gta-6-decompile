#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142014460.h"
#include "unsorted/14001cc30.h"
#include "unsorted/141153b60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd1900.h"
#include "unsorted/145503b80.h"

void sub_142014460(struct s_142014460_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v11, v12, v17, v21, v23, v24;
    uint64_t v3, v4, v5, v6, v8, v10, v13, v14, v15, v18, v25;
    void *v7, *v9, *v16, *v19, *v26;
    uint128_t v20, v22;
    uint8_t local_54[20];

    v1 = a1->f0x0_32;
    *(uint64_u *)&local_54[4] = a1->f0x8_64;
    v2 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v3 = (uint64_t)v2 * 400;
    v4 = sub_144d9c140(16, v3);
    a1->f0x8_64 = v4;
    a1->f0x0_32 = v2;
    if (v2 != 0) {
        v5 = 0;
        do {
            *(uint64_u *)(v4 + v5) = 0x8080808080808080;
            *(uint64_u *)((void *)(v4 + v5) + 8) = 0x8080808080808080;
            v5 = v5 + 400;
        } while (v3 != v5);
    }
    if (v1 == 0) {
        v6 = *(uint64_u *)&local_54[4];
        if (v6 == 0) {
            return;
        }
        sub_144d9c130(v6); return;
    }
    v7 = *(ptr_u *)&local_54[4];
    *(ptr_u *)&local_54[12] = v7 + (uint64_t)v1 * 400;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = (uint64_t)v7 + 16 + v8 * 24;
            v11 = *(uint32_u *)(v10 + 4);
            v12 = *(uint32_u *)(v10 + 8);
            *(uint32_u *)local_54 = *(uint32_u *)v10;
            v13 = sub_144dd1900(local_54, 4, 0);
            *(uint32_u *)local_54 = v11;
            v14 = sub_144dd1900(local_54, 4, (uint32_t)v13);
            *(uint32_u *)local_54 = v12;
            v15 = sub_144dd1900(local_54, 4, (uint32_t)v14);
            v16 = (void *)a1->f0x8_64;
            v17 = a1->f0x0_32 - 1;
            v18 = ((uint32_t)v15 >> 7) & v17;
            v19 = v16 + v18 * 400;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v17;
                    v19 = v16 + v18 * 400;
                    v22 = *(uint128_t *)v19;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                }
            } else {
                v24 = v21;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v19 + v25) = (uint8_t)v15 & 0x7f;
            v26 = v19 + v25 * 24;
            *(uint64_u *)(v26 + 32) = *(uint64_u *)(v10 + 16);
            *(uint128_u *)(v26 + 16) = *(uint128_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 400;
    } while ((uint64_t)v7 != *(uint64_u *)&local_54[12]);
    v6 = *(uint64_u *)&local_54[4];
    if (v6 == 0) {
        return;
    }
    sub_144d9c130(v6); return;
}
