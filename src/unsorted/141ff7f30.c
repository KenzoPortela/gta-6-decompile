#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff7f30.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141ff7f30(uint32_t a1)
{
    void *v1, *v7, *v9, *v10, *v18, *v28;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v20, v22, v23;
    uint64_t v4, v5, v6, v8, v11, v17, v24;
    uint128_t v19, v21;
    v256_t v25, v26, v27;

    v1 = *(ptr_u *)&g_14a952338;
    v2 = *(uint32_u *)&g_14a952330;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 1808;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a952338 = v5;
    *(uint32_u *)&g_14a952330 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1808;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = *(ptr_u *)&g_14a952338;
            v11 = (uint64_t)v7 + 16 + v8 * 112;
            v12 = *(uint32_u *)v11;
            v13 = *(uint32_u *)&g_14a952330 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = v10 + v17 * 1808;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = v10 + v17 * 1808;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v18 + v24) = (uint8_t)v16 & 0x7f;
            v25 = *(v256_u *)v11;
            v26 = *(v256_u *)(v11 + 32);
            v27 = *(v256_u *)(v11 + 64);
            v28 = v18 + v24 * 112;
            *(v256_u *)(v28 + 96) = *(v256_u *)(v11 + 80);
            *(v256_u *)(v28 + 80) = v27;
            *(v256_u *)(v28 + 48) = v26;
            *(v256_u *)(v28 + 16) = v25;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 1808;
    } while ((uint64_t)v7 != (uint64_t)v2 * 1808 + (uint64_t)v1);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
