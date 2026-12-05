#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c72780.h"
#include "unsorted/1400598b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141c72780(struct s_141c72780_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v12, *v15;
    uint32_t v2, v3, v11, v13, v17, v19, v20;
    uint64_t v4, v5, v6, v8, v10, v14, v21;
    uint128_t v16, v18;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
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
            v10 = (uint64_t)v7 + (v8 << 3) + 16;
            v11 = *(uint64_u *)v10;
            v12 = (void *)a1->f0x8_64;
            v13 = a1->f0x0_32 - 1;
            v14 = (v11 >> 7) & v13;
            v15 = v12 + v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
            if (v17 == 0) {
                for (;;) {
                    v14 = ((uint32_t)v14 + 1) & v13;
                    v15 = v12 + v14 * 144;
                    v18 = *(uint128_t *)v15;
                    v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                    if (v19 != 0) {
                        v20 = v19;
                        break;
                    }
                }
            } else {
                v20 = v17;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v15 + v21) = (uint8_t)v11 & 0x7f;
            *(uint64_u *)(v15 + (v21 << 3) + 16) = *(uint64_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 144;
    } while ((uint64_t)v7 != (uint64_t)v2 * 144 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
