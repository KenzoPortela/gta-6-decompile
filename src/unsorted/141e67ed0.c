#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e67ed0.h"
#include "unsorted/140423a80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141e67ed0(uint32_t a1)
{
    void *v1, *v8, *v10, *v17, *v24;
    uint32_t v2, v3, v7, v15, v19, v21, v22, v23;
    uint64_t v4, v5, v6, v9, v11, v12, v13, v14, v16;
    uint128_t v18, v20;

    v1 = *(ptr_u *)&g_147661200;
    v2 = *(uint32_u *)&g_1476611f8;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147661200 = v5;
    *(uint32_u *)&g_1476611f8 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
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
            v11 = (uint64_t)v8 + 16 + (v9 << 4);
            v12 = *(uint64_u *)v11;
            v13 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v15 = (v14 >> 33) ^ v14;
            v16 = (v15 >> 7) & v7;
            v17 = (void *)(v5 + v16 * 272);
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            if (v19 == 0) {
                for (;;) {
                    v16 = ((uint32_t)v16 + 1) & v7;
                    v17 = (void *)(v5 + v16 * 272);
                    v20 = *(uint128_t *)v17;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    if (v21 != 0) {
                        v22 = v21;
                        break;
                    }
                }
            } else {
                v22 = v19;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v17 + v23) = (uint8_t)v15 & 0x7f;
            v24 = v17 + (v23 << 4);
            *(uint64_u *)(v24 + 16) = *(uint64_u *)v11;
            *(uint8_t *)(v24 + 24) = *(uint8_t *)(v11 + 8);
            *(uint8_t *)(v24 + 25) = *(uint8_t *)(v11 + 9);
            *(uint8_t *)v10 = 128;
        continue_b10:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 272;
    } while ((uint64_t)v8 != (uint64_t)v2 * 272 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
