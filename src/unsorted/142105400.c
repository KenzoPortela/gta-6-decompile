#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142105400.h"
#include "unsorted/140989c90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_142105400(uint32_t a1)
{
    void *v1, *v8, *v10, *v11, *v17;
    uint32_t v2, v3, v7, v12, v13, v14, v15, v19, v21, v22, v23;
    uint64_t v4, v5, v6, v9, v16;
    uint128_t v18, v20;

    v1 = *(ptr_u *)&g_149e38b40;
    v2 = *(uint32_u *)&g_149e38b38;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 2128;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149e38b40 = v5;
    *(uint32_u *)&g_149e38b38 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 2128;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v3 - 1;
    v8 = v1;
    do {
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b10;
            v11 = v8 + 16 + ((v9 << 7) + (v9 << 2));
            v12 = *(uint32_u *)v11;
            v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (v15 >> 7) & v7;
            v17 = (void *)(v5 + v16 * 2128);
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            if (v19 == 0) {
                for (;;) {
                    v16 = ((uint32_t)v16 + 1) & v7;
                    v17 = (void *)(v5 + v16 * 2128);
                    v20 = *(uint128_t *)v17;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    if (v21 != 0) {
                        v22 = v21;
                        break;
                    }
                }
            } else {
                v22 = v19;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v17 + v23) = (uint8_t)v15 & 0x7f;
            memcpy(v17 + ((v23 << 7) + ((uint64_t)v23 << 2)) + 16, v11, 132);
            *(uint8_t *)v10 = 128;
        continue_b10:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 2128;
    } while ((uint64_t)v8 != (uint64_t)v2 * 2128 + (uint64_t)v1);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
