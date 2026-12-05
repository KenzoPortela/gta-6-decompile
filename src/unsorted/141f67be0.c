#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f67be0.h"
#include "unsorted/141d67860.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14512af20.h"
#include "unsorted/145503b80.h"
#include "unsorted/1455aa990.h"

void sub_141f67be0(uint32_t a1)
{
    void *v1, *v7, *v9, *v10, *v13, *v17;
    uint32_t v2, v11, v15;
    uint64_t v3, v4, v5, v6, v8, v12, v16;
    uint128_t v14;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;

    v1 = *(ptr_u *)&g_147445e48;
    v2 = *(uint32_u *)&g_147445e40;
    v3 = sub_145503b80(a1 < 17 ? 16 : a1, 95);
    v4 = (uint64_t)(uint32_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147445e48 = v5;
    *(uint32_u *)&g_147445e40 = v3;
    if ((uint32_t)v3 != 0) {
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
    local_58 = (uint64_t)v2 * 400 + (uint64_t)v1;
    local_5c = v3 + 0x1ffffff;
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = v7 + 16 + v8 * 24;
            sub_1455aa990(&local_50, v10);
            v11 = local_50;
            v12 = (v11 >> 7) & local_5c;
            for (;;) {
                v13 = (void *)(v5 + v12 * 400);
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v15 != 0) break;
                v12 = ((uint32_t)v12 + 1) & ((uint32_t)v3 - 1);
            }
            v16 = ctz32(v15);
            *(uint8_t *)(v13 + v16) = (uint8_t)v11 & 0x7f;
            v17 = v13 + v16 * 24;
            sub_14512af20(v17 + 16, v10);
            *(uint64_u *)(v17 + 32) = *(uint64_u *)(v10 + 16);
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 400;
        if ((uint64_t)v7 == local_58) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
