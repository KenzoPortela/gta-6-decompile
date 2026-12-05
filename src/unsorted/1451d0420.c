#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d0420.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/140310f00.h"
#include "unsorted/140310f10.h"
#include "unsorted/1415dd3a0.h"
#include "unsorted/144e68150.h"

void sub_1451d0420(struct s_1451d0420_0 *a1, struct s_1451d0420_1 *a2)
{
    uint32_t v1, v3, v6, v14, v16, v17, v19, v20, v23, v24, v25, v26, v27, v28, v29, v33, v34, v35;
    struct s_1451d0420_32 *v2;
    void *v4, *v5, *v9, *v10, *v15, *v21;
    struct s_1451d0420_36 *v7;
    uint8_t v8;
    struct s_1451d0420_33 *v11;
    struct s_1451d0420_34 *v12;
    struct s_1451d0420_35 *v13;
    uint128_t v18, v22;
    uint64_t v30, v31, v32;

    if (*(uint8_t *)&g_149fd62ef != 1) {
        return;
    }
    v1 = (uint32_t)a2->f0x122_16 | 0xfffc;
    a2->f0x122_16 = v1;
    a2->f0x124_32 = 0xfffff;
    v2 = (struct s_1451d0420_32 *)sub_144e68150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v3 = v2->f0x304_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x308_64;
    v5 = v4;
    v6 = v1;
    do {
        v7 = *(ptr_u *)v5;
        v8 = v7->f0x70_8;
        if (v8 == 0) goto continue_b22;
        v9 = (void *)v7->f0x30_64;
        v10 = v9;
        for (;;) {
            v11 = *(ptr_u *)v10;
            v12 = (struct s_1451d0420_34 *)v11->f0x28_64;
            if (v12 != NULL) {
                v13 = (struct s_1451d0420_35 *)sub_140310f00(v12->f0x10_64);
                v14 = v13->f0x0_32;
                if (v14 == 0) {
                    v15 = (void *)v13->f0x8_64;
                    v16 = v14 << 4;
                } else {
                    v17 = a2->f0x110_32;
                    v15 = (void *)v13->f0x8_64;
                    v18 = (uint8_t)v17 & 0x7f;
                    v19 = v17 >> 7;
                    for (;;) {
                        v20 = v19 & (v14 - 1);
                        v21 = v15 + (uint64_t)v20 * 272;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v23 != 0) {
                            v24 = (uint16_t)v23;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint32_u *)(v21 + 16 + (v25 << 4)) != v17) goto continue_1451d0520;
                                v26 = v25 | (v20 << 4);
                                if (v26 == -1) {
                                    v16 = v14 << 4;
                                    goto L_b12;
                                }
                                v27 = v14 << 4;
                                if (v26 == v27) {
                                    v16 = v26;
                                    goto L_b12;
                                }
                                v16 = v26;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) goto L_b12;
                                    v28 = v16 + 1;
                                    if (v27 == v28) {
                                        v16 = v27;
                                        goto L_b12;
                                    }
                                    v16 = v28;
                                }
                            continue_1451d0520:
                                v29 = (v24 - 1) & v24;
                                v24 = v29;
                            } while (v24 != 0);
                        }
                        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                        v19 = v20 + 1;
                    }
                    v16 = v14 << 4;
                }
            L_b12:
                v30 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4);
                if (v30 != (uint64_t)(v14 & 0xfffffff) * 272) {
                    v31 = *(uint64_u *)(v15 + (v30 + 16) + 8);
                    v32 = sub_140310f10(v11->f0x20_32);
                    v33 = (uint32_t)v31 & 0xffff;
                    v34 = (uint32_t)v31 >> 16;
                    v35 = (uint32_t)(v31 >> 32) & 0xffff;
                    v6 = (v6 & 3) + ((uint64_t)(v33 > 0x3ffe ? 0x3fff : v33) << 2);
                    a2->f0x122_16 = v6;
                    a2->f0x124_32 = ((v34 > 4094 ? 4095 : v34) << 20) | ((v31 >> 49) & 1 ? (v35 > 510 ? 511 : v35) : 511) | ((((uint16_t)v32 < 2047 ? (uint32_t)v32 : 2047) & 0xffff) << 9);
                }
            }
            v10 = v10 + 8;
            if ((uint64_t)v10 == (uint64_t)v9 + ((uint64_t)v8 << 3)) break;
        }
    continue_b22:
        v5 = v5 + 8;
    } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v3 << 3));
    return;
}
