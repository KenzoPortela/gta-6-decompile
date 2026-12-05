#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc3090.h"
#include "unsorted/140d31c90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141fc3090(uint32_t a1)
{
    void *v1, *v7, *v9, *v10, *v15, *v22, *v23, *v24;
    uint32_t v2, v3, v12, v13, v17, v19, v20;
    uint64_t v4, v5, v6, v8, v11, v14, v21;
    uint128_t v16, v18;

    v1 = *(ptr_u *)&g_14ab7eaf0;
    v2 = *(uint32_u *)&g_14ab7eae8;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14ab7eaf0 = v5;
    *(uint32_u *)&g_14ab7eae8 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = *(ptr_u *)&g_14ab7eaf0;
            v11 = (uint64_t)v7 + 16 + v8 * 24;
            v12 = *(uint32_u *)v11;
            v13 = *(uint32_u *)&g_14ab7eae8 - 1;
            v14 = (v12 >> 7) & v13;
            v15 = v10 + v14 * 400;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
            if (v17 == 0) {
                for (;;) {
                    v14 = ((uint32_t)v14 + 1) & v13;
                    v15 = v10 + v14 * 400;
                    v18 = *(uint128_t *)v15;
                    v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                    if (v19 != 0) {
                        v20 = v19;
                        break;
                    }
                }
            } else {
                v20 = v17;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v15 + v21) = (uint8_t)v12 & 0x7f;
            v22 = v15 + v21 * 24;
            *(uint32_u *)(v22 + 16) = *(uint32_u *)v11;
            v23 = (void *)(v11 + 8);
            *(uint64_u *)(v22 + 24) = *(uint64_u *)v23;
            v24 = (void *)(v11 + 16);
            *(uint32_u *)(v22 + 32) = *(uint32_u *)v24;
            *(uint64_u *)v23 = 0;
            *(uint32_u *)v24 = 0;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 400;
    } while ((uint64_t)v7 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
