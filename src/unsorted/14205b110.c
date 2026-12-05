#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205b110.h"
#include "unsorted/140d833b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_14205b110(uint32_t a1)
{
    void *v1, *v8, *v10, *v18, *v25;
    uint32_t v2, v3, v7, v12, v13, v14, v15, v16, v20, v22, v23;
    uint64_t v4, v5, v6, v9, v11, v17, v24;
    uint128_t v19, v21;

    v1 = *(ptr_u *)&g_148fe3d78;
    v2 = *(uint32_u *)&g_148fe3d70;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 208;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_148fe3d78 = v5;
    *(uint32_u *)&g_148fe3d70 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 208;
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
            v11 = (uint64_t)v8 + 16 + v9 * 12;
            v12 = *(uint32_u *)v11 & 0x3fffff;
            v13 = v12 == 0x3fffff ? 0xffffffff : v12;
            v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (v16 >> 7) & v7;
            v18 = (void *)(v5 + v17 * 208);
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v7;
                    v18 = (void *)(v5 + v17 * 208);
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
            v25 = v18 + v24 * 12;
            *(uint32_u *)(v25 + 24) = *(uint32_u *)(v11 + 8);
            *(uint64_u *)(v25 + 16) = *(uint64_u *)v11;
            *(uint8_t *)v10 = 128;
        continue_b10:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 208;
    } while ((uint64_t)v8 != (uint64_t)v2 * 208 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
