#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c59290.h"
#include "unsorted/140c42200.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"
#include "unsorted/145a84fd0.h"

void sub_145c59290(uint32_t a1)
{
    void *v1, *v7, *v9, *v10, *v18, *v22, *v23, *v24, *v25, *v26;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v20, v21;
    uint64_t v4, v5, v6, v8, v11, v17;
    uint128_t v19;

    v1 = *(ptr_u *)&g_14a4acad8;
    v2 = *(uint32_u *)&g_14a4acad0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 1552;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a4acad8 = v5;
    *(uint32_u *)&g_14a4acad0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1552;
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
            v10 = *(ptr_u *)&g_14a4acad8;
            v11 = (uint64_t)v7 + 16 + v8 * 96;
            v12 = *(uint32_u *)v11;
            v13 = *(uint32_u *)&g_14a4acad0 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (v16 >> 7) & v13;
            for (;;) {
                v18 = v10 + v17 * 1552;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v13;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v16 & 0x7f;
            v22 = v18 + v21 * 96;
            v23 = v22 + 24;
            *(uint32_u *)(v22 + 16) = *(uint32_u *)v11;
            v24 = (void *)(v11 + 8);
            *(ptr_u *)(v22 + 32) = v22 + 40;
            *(uint64_u *)v23 = 2;
            sub_145a85270(v23, v24);
            *(uint8_t *)(v22 + 104) = *(uint8_t *)(v11 + 88);
            *(uint8_t *)v9 = 128;
            *(uint32_u *)(v11 + 12) = 0;
            v25 = (void *)(v11 + 16);
            v26 = *(ptr_u *)v25;
            if (v11 + 24 != (uint64_t)v26 && v26 != NULL) {
                sub_144d9c130(v26);
            }
            *(uint32_u *)v24 = 2;
            *(uint64_u *)v25 = 0;
        continue_b9:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 1552;
        if ((uint64_t)v7 == (uint64_t)v2 * 1552 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
