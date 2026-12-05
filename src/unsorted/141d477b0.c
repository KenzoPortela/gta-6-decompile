#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d477b0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14016d020.h"
#include "unsorted/145503b80.h"
#include "unsorted/145b03bf0.h"

void sub_141d477b0(struct s_141d477b0_0 *a1, struct s_141d477b0_1 *a2)
{
    uint32_t v1, v2, v4, v7, v11, v13, v14, v15, v16, v17, v20, v23, v24;
    uint64_t v3, v6, v9, v10, v21, v25;
    void *v5, *v8, *v12, *v18;
    uint128_t v19, v22;

    v1 = a2->f0x4_32;
    if (v1 <= a1->f0x0_32 * 1392 / 100) {
        v2 = v1;
    } else {
        v3 = sub_145503b80(v1, 87);
        sub_145b03bf0(a1, (uint32_t)v3);
        v4 = a1->f0x0_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = 0;
            do {
                *(uint64_u *)(v5 + v6) = 0x8080808080808080;
                *(uint64_u *)(v5 + v6 + 8) = 0x8080808080808080;
                v6 = v6 + 80;
            } while (((uint64_t)v4 << 4) + ((uint64_t)v4 << 6) != v6);
        }
        v2 = a2->f0x4_32;
    }
    if (v2 == 0) {
        v7 = 0;
    } else {
        v8 = (void *)a2->f0x8_64;
        do {
            v9 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v8 + v9))) goto continue_b12;
                v10 = (uint64_t)v8 + (v9 << 2) + 16;
                v11 = *(uint32_u *)v10;
                v12 = (void *)a1->f0x8_64;
                v13 = a1->f0x0_32 - 1;
                v14 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
                v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                v16 = (v15 >> 16) ^ v15;
                v17 = (v16 >> 7) & v13;
                v18 = v12 + v17 * 80;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 == 0) {
                    v21 = v17;
                    for (;;) {
                        v21 = ((uint32_t)v21 + 1) & v13;
                        v18 = v12 + v21 * 80;
                        v22 = *(uint128_t *)v18;
                        v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                        if (v23 != 0) {
                            v24 = v23;
                            break;
                        }
                    }
                } else {
                    v24 = v20;
                }
                v25 = ctz32(v24);
                *(uint8_t *)(v18 + v25) = (uint8_t)v16 & 0x7f;
                *(uint32_u *)(v18 + (v25 << 2) + 16) = *(uint32_u *)v10;
                v2 = v2 - 1;
            continue_b12:
                v9 = v9 + 1;
            } while (v9 != 16);
            v8 = v8 + 80;
        } while (v2 != 0);
        v7 = a2->f0x4_32;
    }
    a1->f0x4_32 = v7;
    return;
}
