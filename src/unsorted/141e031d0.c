#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e031d0.h"
#include "unsorted/14118e7b0.h"
#include "unsorted/14194a1d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141e031d0(uint32_t a1)
{
    void *v1, *v7, *v9, *v16, *v18, *v22, *v23;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v20, v21;
    uint64_t v4, v5, v6, v8, v10, v17, v24;
    uint128_t v19;
    struct class_1463b44d8 *v25;

    v1 = *(ptr_u *)&g_147f00d90;
    v2 = *(uint32_u *)&g_147f00d88;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147f00d90 = v5;
    *(uint32_u *)&g_147f00d88 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b9;
            v10 = (uint64_t)v7 + 16 + (v8 << 4);
            v11 = *(uint32_u *)v10;
            v12 = *(uint32_u *)&g_147f00d88 - 1;
            v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = *(ptr_u *)&g_147f00d90;
            v17 = (v15 >> 7) & v12;
            for (;;) {
                v18 = v16 + v17 * 272;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v15 & 0x7f;
            v22 = v18 + (v21 << 4);
            *(uint32_u *)(v22 + 16) = *(uint32_u *)v10;
            v23 = (void *)(v10 + 8);
            v24 = *(uint64_u *)v23;
            *(uint64_u *)v23 = 0;
            *(uint64_u *)(v22 + 24) = v24;
            *(uint8_t *)v9 = 128;
            v25 = *(ptr_u *)v23;
            if (v25 != NULL) {
                class_1463b44d8__dtor(v25);
                sub_144d9c130(v25);
            }
        continue_b9:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 272;
        if ((uint64_t)v7 == (uint64_t)v2 * 272 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
