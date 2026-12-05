#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142365820.h"
#include "unsorted/1402ab5e0.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/141f6c260.h"

void sub_142365820(struct s_142365820_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28;
    bool v3;
    uint8_t v5;
    uint64_t v8, v9;
    uint128_t v10;

    v1 = *(uint32_u *)&g_1474fc2b0;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint32_u *)a2 & 0x3fffff;
    v3 = v2 == 0x3fffff;
    v4 = v3 ? 0xffffffff : v2;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = (uint64_t)v7 * 272;
        v9 = v8 + (uint64_t)g_1474fc2c0;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                v14 = *(uint32_u *)((void *)&g_1474fc2d0 + v8 + (v13 << 4)) & 0x3fffff;
                if ((uint8_t)(v14 != 0x3fffff ? (uint32_t)((v2 == v14) & (v2 != 0x3fffff)) : (uint32_t)v3) == 1) {
                    v15 = v1 << 4;
                    v16 = v13 | (v7 << 4);
                    if (v16 != v15) {
                        v17 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_1474fc280 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf) + 64))) {
                                v18 = v17;
                                goto L_b20;
                            }
                            v19 = v17 + 1;
                            v17 = v19;
                        } while (v15 != v17);
                        v18 = v15;
                    } else {
                        v18 = v15;
                    }
                L_b20:
                    a1->f0x8_32 = v15;
                    a1->f0xc_32 = v18;
                    a1->f0x10_8 = 0;
                    a1->f0x0_64 = (uint64_t)g_1474fc2c0;
                    return;
                }
                v20 = (v12 - 1) & v12;
                if (v20 == 0) break;
                v12 = v20;
            }
        }
        v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
        if (v21 == 0) goto continue_142365941;
        v22 = *(uint32_u *)&g_1474fc2b4;
        if (v22 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v21);
        v24 = v1 << 4;
        *(uint8_t *)(v9 + v23) = v5;
        v25 = (v7 << 4) | v23;
        *(uint32_u *)&g_1474fc2b4 = v22 + 1;
        if (v25 == v24) {
            v26 = v24;
        } else {
            v27 = v25;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_1474fc280 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf) + 64))) {
                    v26 = v27;
                    goto L_b9;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v24 != v27);
            v26 = v24;
        }
    L_b9:
        a1->f0x0_64 = (uint64_t)g_1474fc2c0;
        a1->f0x8_32 = v24;
        a1->f0xc_32 = v26;
        a1->f0x10_8 = 1;
        break;
    continue_142365941:
        v6 = v7 + 1;
    }
    return;
}
