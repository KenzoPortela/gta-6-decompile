#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d8f800.h"
#include "unsorted/14021d000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141d8f800(uint32_t a1)
{
    void *v1, *v7, *v9, *v15;
    uint32_t v2, v3, v11, v12, v13, v14, v17;
    uint64_t v4, v5, v6, v8, v10, v18;
    uint128_t v16;

    v1 = *(ptr_u *)&g_1471288d8;
    v2 = *(uint32_u *)&g_1471288d0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1471288d8 = v5;
    *(uint32_u *)&g_1471288d0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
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
            v10 = (uint64_t)v7 + (v8 << 3) + 16;
            v11 = *(uint32_u *)v10 & 0xfffffff;
            v12 = v11 == 0xfffffff ? 0xffffffff : v11;
            v13 = v12 >> 7;
            for (;;) {
                v14 = v13 & (v3 - 1);
                v15 = (void *)(v5 + (uint64_t)v14 * 144);
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v17 != 0) break;
                v13 = v14 + 1;
            }
            v18 = ctz32(v17);
            *(uint8_t *)(v15 + v18) = (uint8_t)v12 & 0x7f;
            *(uint64_u *)(v15 + (v18 << 3) + 16) = *(uint64_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 144;
        if ((uint64_t)v7 == (uint64_t)v2 * 144 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
