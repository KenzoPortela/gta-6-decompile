#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14334ef30.h"
#include "unsorted/1400f9050.h"
#include "unsorted/140107ca0.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/142582a90.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145a42920.h"

void sub_14334ef30(uint64_t a1, struct s_14334ef30_1 *a2)
{
    uint64_t v1, v19;
    uint32_t v2, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v21, v23, v24, v27, v28, v29, v30,
        v31;
    void *v3, *v9, *v20, *v25;
    bool v4;
    uint128_t v6, v10, v22, v26;
    uint8_t local_28[24];

    if (a2->f0x90_32 != 601) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    v2 = *(uint32_u *)&g_148570298;
    v3 = *(ptr_u *)&g_1485702a0;
    v4 = v2 == 0;
    if (v4) {
        v5 = v2 << 4;
    } else {
        v6 = (uint8_t)v1 & 0x7f;
        v7 = (uint32_t)v1 >> 7;
        for (;;) {
            v8 = v7 & (v2 - 1);
            v9 = v3 + (uint64_t)v8 * 2192;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + 16 + ((v13 << 7) + ((uint64_t)v13 << 3))) != (uint32_t)v1) goto continue_14334efb5;
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) {
                        v5 = v2 << 4;
                        goto L_b16;
                    }
                    v15 = v2 << 4;
                    if (v14 == v15) {
                        v5 = v14;
                        goto L_b16;
                    }
                    v5 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 2192 + (v5 & 0xf)))) goto L_b16;
                        v16 = v5 + 1;
                        if (v15 == v16) {
                            v5 = v15;
                            goto L_b16;
                        }
                        v5 = v16;
                    }
                continue_14334efb5:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v5 = v2 << 4;
    }
L_b16:
    v18 = v5 & 0xf;
    v19 = (v18 << 7) + ((uint64_t)v18 << 3) + (uint64_t)(v5 >> 4) * 2192;
    if (v19 == (uint64_t)(v2 & 0xfffffff) * 2192) {
        return;
    }
    v20 = v3 + v19;
    if (!v4) {
        v21 = *(uint32_u *)(v20 + 16);
        v22 = (uint8_t)v21 & 0x7f;
        v23 = v21 >> 7;
        for (;;) {
            v24 = v23 & (v2 - 1);
            v25 = v3 + (uint64_t)v24 * 2192;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v27 != 0) {
                v28 = (uint16_t)v27;
                do {
                    v29 = ctz32(v28);
                    if (*(uint32_u *)(v25 + 16 + ((v29 << 7) + ((uint64_t)v29 << 3))) != v21) goto continue_14334f0aa;
                    v30 = v29 | (v24 << 4);
                    if (v30 == -1) goto break_b28;
                    sub_142583db0(&g_148570298, v30);
                    goto break_b28;
                continue_14334f0aa:
                    v31 = (v28 - 1) & v28;
                    v28 = v31;
                } while (v28 != 0);
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
            v23 = v24 + 1;
        }
    }
break_b28:
    sub_145a42980(local_28);
    sub_140107cf0(local_28, v20 + 24, 0);
    return;
}
