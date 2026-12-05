#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457ba780.h"
#include "unsorted/1415a8310.h"
#include "unsorted/141732860.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"
#include "unsorted/145ebfdb0.h"

void sub_1457ba780(uint32_t a1)
{
    void *v1, *v7, *v9, *v16, *v18, *v22, *v23, *v24;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v20;
    uint64_t v4, v5, v6, v8, v10, v17, v21, v25;
    uint128_t v19;

    v1 = *(ptr_u *)&g_147bc4e48;
    v2 = *(uint32_u *)&g_147bc4e40;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147bc4e48 = v5;
    *(uint32_u *)&g_147bc4e40 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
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
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b15;
            v10 = (uint64_t)v7 + 16 + v8 * 24;
            v11 = *(uint32_u *)v10;
            v12 = *(uint32_u *)&g_147bc4e40 - 1;
            v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = *(ptr_u *)&g_147bc4e48;
            v17 = (v15 >> 7) & v12;
            for (;;) {
                v18 = v16 + v17 * 400;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            v22 = (void *)(v10 + 8);
            *(uint8_t *)(v18 + v21) = (uint8_t)v15 & 0x7f;
            v23 = v18 + v21 * 24;
            *(uint32_u *)(v23 + 16) = *(uint32_u *)v10;
            sub_145ebfdb0(v23 + 24, v22);
            *(uint8_t *)v9 = 128;
            sub_141732860(v22);
            v24 = (void *)(v10 + 16);
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)v22 = 0;
            *(uint64_u *)v24 = 0;
        continue_b15:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 400;
        if ((uint64_t)v7 == (uint64_t)v2 * 400 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
