#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b89c10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1407a03d0.h"

void sub_141b89c10(uint32_t a1)
{
    struct s_141b89c10_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16;
    void *v3, *v7;
    uint128_t v4, v8;

    v1 = *(ptr_u *)&g_148d47520;
    v2 = v1->f0x0_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & (v2 - 1);
            v7 = v3 + (uint64_t)v6 * 144;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != a1) goto continue_141b89c70;
                    v12 = v11 | (v6 << 4);
                    if (v12 == -1) {
                        v13 = v2 << 4;
                        return;
                    }
                    v14 = v2 << 4;
                    if (v12 == v14) {
                        v13 = v12;
                        return;
                    }
                    v13 = v12;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) goto continue_141b89d01;
                        return;
                    continue_141b89d01:
                        v15 = v13 + 1;
                        v13 = v15;
                    } while (v14 != v13);
                    v13 = v14;
                    return;
                continue_141b89c70:
                    v16 = (v10 - 1) & v10;
                    v10 = v16;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
    v13 = v2 << 4;
    return;
}
