#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bd040.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/140cba630.h"
#include "unsorted/141354aa0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1455bd040(struct s_1455bd040_0 *a1, void *a2)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v32, v33;
    uint64_t v2, v3, v5, v29;
    void *v4, *v10, *v30, *v31;
    uint8_t v7;
    uint128_t v11;

    v1 = *(uint32_u *)&g_1485624b0;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a2;
    v3 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v4 = *(ptr_u *)&g_1485624b8;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v4 + (uint64_t)v9 * 8720;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v10 + 16 + (uint64_t)v14 * 544) != v2) goto continue_1455bd149;
                v15 = v1 << 4;
                v16 = v14 | (v9 << 4);
                if (v16 == v15) {
                    v17 = v15;
                } else {
                    v18 = v16;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v18 >> 4) * 8720 + (v18 & 0xf)))) {
                            v17 = v18;
                            goto L_b9;
                        }
                        v19 = v18 + 1;
                        v18 = v19;
                    } while (v15 != v18);
                    v17 = v15;
                }
            L_b9:
                a1->f0x8_32 = v15;
                a1->f0xc_32 = v17;
                a1->f0x10_8 = 0;
                a1->f0x0_64 = (uint64_t)v4;
                return v15;
            continue_1455bd149:
                v20 = (v13 - 1) & v13;
                v13 = v20;
            } while (v13 != 0);
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_1455bd15d;
        v22 = *(uint32_u *)&g_1485624b4;
        if (v22 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v21);
        v24 = v1 << 4;
        *(uint8_t *)(v10 + v23) = v7;
        *(uint32_u *)&g_1485624b4 = v22 + 1;
        v25 = (v9 << 4) | v23;
        if (v25 == v24) {
            v26 = v24;
        } else {
            v27 = v25;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v27 >> 4) * 8720 + (v27 & 0xf)))) {
                    v26 = v27;
                    goto L_b19;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v24 != v27);
            v26 = v24;
        }
    L_b19:
        a1->f0x0_64 = (uint64_t)v4;
        a1->f0x8_32 = v24;
        a1->f0xc_32 = v26;
        a1->f0x10_8 = 1;
        v29 = (uint64_t)(v26 & 0xf) * 544 + ((uint64_t)(v26 >> 4) * 8720 + (uint64_t)v4);
        *(uint64_u *)(v29 + 16) = *(uint64_u *)a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            memset(v29 + 24, 0, 512);
        }
        *(uint64_u *)(v29 + 536) = 0x7f7fffff;
        v30 = (void *)(v29 + 544);
        *(uint8_t *)v30 = *(uint8_t *)v30 & 0xfe;
        *(uint64_u *)(v29 + 548) = 0;
        v31 = (void *)(v29 + 552);
        v32 = *(uint32_u *)v31;
        *(uint32_u *)v31 = 0;
        v33 = v32;
        break;
    continue_1455bd15d:
        v8 = v9 + 1;
    }
    return v33;
}
