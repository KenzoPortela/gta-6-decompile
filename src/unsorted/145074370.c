#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145074370.h"
#include "unsorted/140001000.h"
#include "unsorted/1401083f0.h"
#include "unsorted/141ed0060.h"
#include "unsorted/143bdd340.h"
#include "unsorted/143e22230.h"
#include "unsorted/143e32830.h"
#include "unsorted/1450e1e20.h"

void sub_145074370(struct s_145074370_0 *a1)
{
    uint32_t v1, v3, v5, v8, v9, v12, v13, v14, v15, v16, v17, v18, v24, v25, v28, v33, v34, v36, v37,
        v38, v39;
    uint64_t v2, v4, v19, v20, v21, v27, v29, v30, v35;
    void *v6, *v10, *v22, *v26, *v31;
    uint128_t v7, v11, v23, v32;

    v1 = a1->f0x4_32;
    v2 = (v1 >> 15) & 0xff;
    v3 = v1 & 0x7fff;
    v4 = sub_1450e2130((v3 << 3) + *(uint64_u *)(g_1498d4b40 + (v2 << 3)));
    v5 = *(uint32_u *)&g_1498d26c0;
    if (v5 == 0) {
        sub_140108700((v3 << 3) + *(uint64_u *)(g_1498d4b40 + (v2 << 3)), 1); return;
    }
    v6 = *(ptr_u *)&g_1498d26c8;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = (uint32_t)v4 >> 7;
    for (;;) {
        v9 = v8 & (v5 - 1);
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v10 + 16 + (v14 << 4)) != v4) goto continue_145074422;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    sub_140108700((v3 << 3) + *(uint64_u *)(g_1498d4b40 + (v2 << 3)), 1); return;
                }
                v16 = v15 >> 4;
                v17 = v16;
                v18 = v14 & 0xf;
                v19 = v5;
                for (;;) {
                    v20 = v16;
                    v21 = v20 * 272;
                    v22 = v6 + v21;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    v25 = v24 == 0 ? 16 : ctz32(v24);
                    if (v16 != v17) {
                        if (v25 == 0) break;
                        v26 = v22 + 16;
                        v27 = 0;
                        while ((v28 = (*(uint32_u *)v26 >> 7) & (uint32_t)(v19 - 1), (v17 < v28 ? (uint32_t)v19 : 0) + (v17 - v28) > v16 - v28 + (v16 < v28 ? (uint32_t)v19 : 0))) {
                            v27 = v27 + 1;
                            if (v25 == v27) {
                                v29 = v25;
                                goto L_b14;
                            }
                            v26 = v26 + 16;
                        }
                        v30 = v18;
                        v31 = v6 + (uint64_t)v17 * 272;
                        *(uint8_t *)(v31 + v30) = *(uint8_t *)(v22 + v27);
                        *(uint128_u *)(v31 + (v30 << 4) + 16) = *(uint128_u *)v26;
                        v6 = *(ptr_u *)&g_1498d26c8;
                        v22 = v6 + v21;
                        v32 = *(uint128_t *)v22;
                        v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                        v29 = v33 == 0 ? 16 : ctz32(v33);
                    } else {
                        v29 = v25;
                        v27 = v18;
                    }
                    v34 = v29 - 1;
                    if (v34 != (uint32_t)v27) {
                        v35 = (uint32_t)v27;
                        *(uint8_t *)(v22 + v35) = *(uint8_t *)(v22 + v34);
                        *(uint128_u *)(v22 + (v35 << 4) + 16) = *(uint128_u *)(v22 + ((uint64_t)v34 << 4) + 16);
                        v6 = *(ptr_u *)&g_1498d26c8;
                        v17 = v20;
                        v18 = v34;
                    } else {
                        v17 = v20;
                        v18 = v27;
                    }
                L_b14:
                    if ((uint32_t)v29 != 16) break;
                    v36 = *(uint32_u *)&g_1498d26c0;
                    v16 = (v16 + 1) & (v36 - 1);
                    v19 = v36;
                }
                *(uint8_t *)(v6 + (uint64_t)v17 * 272 + v18) = 128;
                *(uint32_u *)&g_1498d26c4 = *(uint32_u *)&g_1498d26c4 - 1;
                v37 = a1->f0x4_32;
                v38 = v37 & 0x7fff;
                sub_140108700((v38 << 3) + *(uint64_u *)(g_1498d4b40 + ((uint64_t)((v37 >> 15) & 0xff) << 3)), 1); return;
            continue_145074422:
                v39 = (v13 - 1) & v13;
                v13 = v39;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v38 = v3;
            break;
        }
        v8 = v9 + 1;
    }
    sub_140108700((v38 << 3) + *(uint64_u *)(g_1498d4b40 + (v2 << 3)), 1); return;
}
