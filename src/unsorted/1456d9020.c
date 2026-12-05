#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456d9020.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"
#include "unsorted/1459d5900.h"

void sub_1456d9020(uint32_t a1)
{
    void *v1, *v7, *v9, *v14, *v18, *v22, *v23, *v24, *v25;
    uint32_t v2, v3, v12, v16, v20;
    uint64_t v4, v5, v6, v8, v10, v11, v13, v15, v17, v21, v26;
    uint128_t v19;

    v1 = *(ptr_u *)&g_14a9f3dd0;
    v2 = *(uint32_u *)&g_14a9f3dc8;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a9f3dd0 = v5;
    *(uint32_u *)&g_14a9f3dc8 = v3;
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
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b9;
            v10 = (uint64_t)v7 + 16 + v8 * 24;
            v11 = *(uint64_u *)v10;
            v12 = *(uint32_u *)&g_14a9f3dc8 - 1;
            v13 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
            v14 = *(ptr_u *)&g_14a9f3dd0;
            v15 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (v16 >> 7) & v12;
            for (;;) {
                v18 = v14 + v17 * 400;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v16 & 0x7f;
            v22 = v18 + v21 * 24;
            v23 = v22 + 24;
            v24 = (void *)(v10 + 8);
            *(uint64_u *)(v22 + 16) = *(uint64_u *)v10;
            *(uint128_u *)v23 = 0;
            sub_1459d5950(v23, v24);
            *(uint8_t *)v9 = 128;
            *(uint32_u *)(v10 + 12) = 0;
            v25 = (void *)(v10 + 16);
            v26 = *(uint64_u *)v25;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            *(uint32_u *)v24 = 0;
            *(uint64_u *)v25 = 0;
        continue_b9:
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
