#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d5cc70.h"
#include "unsorted/1404f4be0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141d5cc70(uint32_t a1)
{
    void *v1, *v8, *v10, *v17;
    uint32_t v2, v3, v7, v12, v13, v14, v15, v19, v21, v22;
    uint64_t v4, v5, v6, v9, v11, v16, v23;
    uint128_t v18, v20;

    v1 = *(ptr_u *)&g_14876fc50;
    v2 = *(uint32_u *)&g_14876fc48;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14876fc50 = v5;
    *(uint32_u *)&g_14876fc48 = v3;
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
    v7 = v3 - 1;
    v8 = v1;
    do {
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b10;
            v11 = (uint64_t)v8 + (v9 << 3) + 16;
            v12 = *(uint32_u *)v11;
            v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (v15 >> 7) & v7;
            v17 = (void *)(v5 + v16 * 144);
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            if (v19 == 0) {
                for (;;) {
                    v16 = ((uint32_t)v16 + 1) & v7;
                    v17 = (void *)(v5 + v16 * 144);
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
            *(uint64_u *)(v17 + (v23 << 3) + 16) = *(uint64_u *)v11;
            *(uint8_t *)v10 = 128;
        continue_b10:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 144;
    } while ((uint64_t)v8 != (uint64_t)v2 * 144 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
