#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412dafa0.h"
#include "unsorted/1403aa170.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_1412dafa0(uint32_t a1)
{
    void *v1, *v7, *v9, *v10, *v18, *v25, *v26, *v27;
    uint32_t v2, v3, v15, v16, v20, v22, v23;
    uint64_t v4, v5, v6, v8, v11, v12, v13, v14, v17, v24;
    uint128_t v19, v21;

    v1 = *(ptr_u *)&g_1471291a0;
    v2 = *(uint32_u *)&g_147129198;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 8848;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1471291a0 = v5;
    *(uint32_u *)&g_147129198 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 8848;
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
            v10 = *(ptr_u *)&g_1471291a0;
            v11 = (uint64_t)v7 + 16 + v8 * 552;
            v12 = *(uint64_u *)v11;
            v13 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v15 = (v14 >> 33) ^ v14;
            v16 = *(uint32_u *)&g_147129198 - 1;
            v17 = (v15 >> 7) & v16;
            v18 = v10 + v17 * 8848;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v16;
                    v18 = v10 + v17 * 8848;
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
            *(uint8_t *)(v18 + v24) = (uint8_t)v15 & 0x7f;
            v25 = v18 + v24 * 552;
            *(uint64_u *)(v25 + 16) = *(uint64_u *)v11;
            memcpy(v25 + 24, v11 + 8, 528);
            v26 = (void *)(v11 + 536);
            *(uint64_u *)(v25 + 552) = *(uint64_u *)v26;
            v27 = (void *)(v11 + 544);
            *(uint32_u *)(v25 + 560) = *(uint32_u *)v27;
            *(uint64_u *)v26 = 0;
            *(uint32_u *)v27 = 0;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 8848;
    } while ((uint64_t)v7 != (uint64_t)v2 * 8848 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
