#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eaf9d0.h"
#include "unsorted/140014c60.h"
#include "unsorted/141d2e0b0.h"
#include "unsorted/144feae90.h"

void sub_145eaf9d0(struct s_145eaf9d0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32;
    bool v3;
    void *v8, *v12;
    uint8_t v9;
    uint128_t v13;
    uint64_t v33;

    for (;;) {
        v1 = *(uint32_u *)&g_147528c30;
        if (v1 != 0) {
            v2 = *(uint32_u *)a2 & 0x3fffff;
            v3 = v2 == 0x3fffff;
            v4 = v3 ? 0xffffffff : v2;
            v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_147528c38;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = v7 >> 7;
            for (;;) {
                v11 = v10 & (v1 - 1);
                v12 = v8 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        v17 = *(uint32_u *)(v12 + 16 + (uint64_t)v16 * 24) & 0x3fffff;
                        if ((uint8_t)(v17 != 0x3fffff ? (uint32_t)((v2 == v17) & (v2 != 0x3fffff)) : (uint32_t)v3) == 1) {
                            v18 = v1 << 4;
                            v19 = v16 | (v11 << 4);
                            if (v19 == v18) {
                                v20 = v18;
                            } else {
                                v21 = v19;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
                                        v20 = v21;
                                        goto L_b18;
                                    }
                                    v22 = v21 + 1;
                                    v21 = v22;
                                } while (v18 != v21);
                                v20 = v18;
                            }
                        L_b18:
                            a1->f0x8_32 = v18;
                            a1->f0xc_32 = v20;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v8;
                            return;
                        }
                        v23 = (v15 - 1) & v15;
                        if (v23 == 0) break;
                        v15 = v23;
                    }
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v10 = v11 + 1;
            }
            v25 = *(uint32_u *)&g_147528c34;
            if (v25 == v1 * 1392 / 100) {
                v26 = v25;
                goto continue_b23;
            }
            v27 = ctz32(v24);
            v28 = v1 << 4;
            *(uint8_t *)(v12 + v27) = v9;
            *(uint32_u *)&g_147528c34 = v25 + 1;
            v29 = (v11 << 4) | v27;
            if (v29 == v28) {
                v30 = v28;
            } else {
                v31 = v29;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))) {
                        v30 = v31;
                        goto L_b13;
                    }
                    v32 = v31 + 1;
                    v31 = v32;
                } while (v28 != v31);
                v30 = v28;
            }
        L_b13:
            a1->f0x0_64 = (uint64_t)v8;
            a1->f0x8_32 = v28;
            a1->f0xc_32 = v30;
            a1->f0x10_8 = 1;
            v33 = (uint64_t)(v30 >> 4) * 400 + (uint64_t)v8 + (uint64_t)(v30 & 0xf) * 24;
            *(uint32_u *)(v33 + 16) = *(uint32_u *)a2;
            *(uint128_u *)(v33 + 24) = 0;
            break;
        }
        v26 = 0;
    continue_b23:
        sub_144feb300(v26 << 1);
    }
    return;
}
