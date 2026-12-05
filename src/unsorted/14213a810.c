#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213a810.h"
#include "unsorted/1407951a0.h"
#include "unsorted/140d292c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_14213a810(uint32_t a1)
{
    void *v1, *v7, *v9, *v16, *v20;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v17, v22;
    uint64_t v4, v5, v6, v8, v10, v18, v19, v23;
    uint128_t v21;

    v1 = *(ptr_u *)&g_14a15abe8;
    v2 = *(uint32_u *)&g_14a15abe0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a15abe8 = v5;
    *(uint32_u *)&g_14a15abe0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 80;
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
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (uint64_t)v7 + (v8 << 2) + 16;
            v11 = *(uint32_u *)v10;
            v12 = *(uint32_u *)&g_14a15abe0 - 1;
            v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = *(ptr_u *)&g_14a15abe8;
            v17 = (v15 >> 7) & v12;
            v18 = v17 * 80;
            v19 = v17;
            for (;;) {
                v20 = v16 + v18;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v12;
                v18 = v19 * 80;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v15 & 0x7f;
            *(uint32_u *)(v20 + (v23 << 2) + 16) = *(uint32_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 80;
        if ((uint64_t)v7 == (uint64_t)v2 * 80 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
