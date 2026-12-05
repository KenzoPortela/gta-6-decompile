#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe5e70.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c60.h"
#include "unsorted/144dd1900.h"

void sub_141fe5e70(struct s_141fe5e70_0 *a1, struct s_141fe5e70_1 *a2, void *a3)
{
    void *v1, *v7;
    uint32_t v2, v5, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26;
    uint64_t v3;
    uint8_t v4;
    uint128_t v8, v10;
    uint128_t local_48;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    local_48 = *(uint128_u *)a3;
    v3 = sub_144dd1900(&local_48, 16, 0);
    v4 = (uint8_t)v3 & 0x7f;
    v5 = (uint32_t)v3 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v1 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = *(uint128_u *)a3;
            v11 = (uint16_t)v9;
            for (;;) {
                v12 = ctz32(v11);
                if (v10 == *(uint128_u *)(v7 + 16 + (v12 << 4))) {
                    v13 = v2 << 4;
                    v14 = v12 | (v6 << 4);
                    if (v14 != v13) {
                        v15 = v14;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) {
                                v16 = v15;
                                goto L_b18;
                            }
                            v17 = v15 + 1;
                            v15 = v17;
                        } while (v13 != v15);
                        v16 = v13;
                    } else {
                        v16 = v13;
                    }
                L_b18:
                    a2->f0x8_32 = v13;
                    a2->f0xc_32 = v16;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v1;
                    return;
                }
                v18 = (v11 - 1) & v11;
                if (v18 == 0) break;
                v11 = v18;
            }
        }
        v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        if (v19 == 0) goto continue_141fe5fda;
        v20 = a1->f0x4_32;
        if (v20 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v21 = ctz32(v19);
        v22 = v2 << 4;
        *(uint8_t *)(v7 + v21) = v4;
        v23 = (v6 << 4) | v21;
        a1->f0x4_32 = v20 + 1;
        if (v23 == v22) {
            v24 = v22;
        } else {
            v25 = v23;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) {
                    v24 = v25;
                    goto L_b9;
                }
                v26 = v25 + 1;
                v25 = v26;
            } while (v22 != v25);
            v24 = v22;
        }
    L_b9:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v22;
        a2->f0xc_32 = v24;
        a2->f0x10_8 = 1;
        break;
    continue_141fe5fda:
        v5 = v6 + 1;
    }
    return;
}
