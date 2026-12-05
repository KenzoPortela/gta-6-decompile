#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555baf0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400f2190.h"
#include "unsorted/140117a50.h"
#include "unsorted/1404719f0.h"
#include "unsorted/140844220.h"
#include "unsorted/141739920.h"
#include "unsorted/1422749d0.h"
#include "unsorted/142277b50.h"
#include "unsorted/145245f60.h"

void sub_14555baf0(struct s_14555baf0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v11, v12, v15, v16, v18, v19, v20, v21, v22, v24, v25, v28, v29,
        v30, v31, v33, v34, v36, v37, v40, v41, v42, v43;
    struct s_14555baf0_33 *v4;
    void *v9, *v13, *v26, *v38;
    uint128_t v10, v14, v23, v27, v35, v39;
    uint64_t v17;
    struct s_14555baf0_32 *v32;

    v1 = a1->f0x0_32;
    v2 = (v1 >> 28) & 3;
    if (v2 != 0) {
        if (v2 != 1) {
            if (v2 != 2) {
                return;
            }
            v3 = (v1 & 0xfc000000) | ((uint32_t)sub_141739920(a1->f0x8_32) & 0x3ffffff);
            a1->f0x0_32 = v3;
            v4 = *(ptr_u *)&g_14800a0f0;
            v5 = v4->f0x48_32;
            if (v5 == 0) {
                v6 = v3;
                v7 = 0;
                a1->f0x0_32 = (v6 & 0x3fffffff) | v7;
                return;
            }
            v8 = a1->f0xc_32;
            v9 = (void *)v4->f0x50_64;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & (v5 - 1);
                v13 = v9 + (uint64_t)v12 * 144;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v13 + (v17 << 3) + 16) == v8) {
                            v18 = v12;
                            v6 = v3;
                            v7 = 0;
                            goto break_b28;
                        }
                        v19 = (v16 - 1) & v16;
                        v16 = v19;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v6 = v3;
                    v7 = 0;
                    a1->f0x0_32 = (v6 & 0x3fffffff) | v7;
                    return;
                }
                v11 = v12 + 1;
            }
        } else {
            v20 = (v1 & 0xfc000000) | ((uint32_t)sub_1408476d0(a1->f0x8_32) & 0x3ffffff);
            a1->f0x0_32 = v20;
            v21 = *(uint32_u *)&g_147bdf620;
            if (v21 == 0) {
                v6 = v20;
                v7 = 0;
                a1->f0x0_32 = (v6 & 0x3fffffff) | v7;
                return;
            }
            v22 = a1->f0xc_32;
            v9 = *(ptr_u *)&g_147bdf628;
            v23 = (uint8_t)v22 & 0x7f;
            v24 = v22 >> 7;
            for (;;) {
                v25 = v24 & (v21 - 1);
                v26 = v9 + (uint64_t)v25 * 144;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v28 != 0) {
                    v29 = (uint16_t)v28;
                    do {
                        v17 = ctz32(v29);
                        if (*(uint32_u *)(v26 + (v17 << 3) + 16) == v22) {
                            v18 = v25;
                            v6 = v20;
                            v7 = 0;
                            goto break_b28;
                        }
                        v30 = (v29 - 1) & v29;
                        v29 = v30;
                    } while (v29 != 0);
                }
                if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                    v6 = v20;
                    v7 = 0;
                    a1->f0x0_32 = (v6 & 0x3fffffff) | v7;
                    return;
                }
                v24 = v25 + 1;
            }
        }
    } else {
        v31 = (v1 & 0xfc000000) | ((uint32_t)sub_145245f60(a1->f0x8_32) & 0x3ffffff);
        a1->f0x0_32 = v31;
        v32 = *(ptr_u *)&g_147bde278;
        v33 = v32->f0x50_32;
        if (v33 == 0) {
            v6 = v31;
            v7 = 0;
            a1->f0x0_32 = (v6 & 0x3fffffff) | v7;
            return;
        }
        v34 = a1->f0xc_32;
        v9 = (void *)v32->f0x58_64;
        v35 = (uint8_t)v34 & 0x7f;
        v36 = v34 >> 7;
        for (;;) {
            v37 = v36 & (v33 - 1);
            v38 = v9 + (uint64_t)v37 * 144;
            v39 = *(uint128_t *)v38;
            v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v40 != 0) {
                v41 = (uint16_t)v40;
                do {
                    v17 = ctz32(v41);
                    if (*(uint32_u *)(v38 + (v17 << 3) + 16) == v34) {
                        v18 = v37;
                        v6 = v31;
                        v7 = 0;
                        goto break_b28;
                    }
                    v42 = (v41 - 1) & v41;
                    v41 = v42;
                } while (v41 != 0);
            }
            if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) {
                v6 = v31;
                v7 = 0;
                a1->f0x0_32 = (v6 & 0x3fffffff) | v7;
                return;
            }
            v36 = v37 + 1;
        }
    }
break_b28:
    v43 = (v18 << 4) | (uint32_t)v17;
    if (v43 == -1) {
        a1->f0x0_32 = (v6 & 0x3fffffff) | v7;
        return;
    }
    v7 = (uint32_t)*(uint8_t *)(v9 + (uint64_t)(v43 >> 4) * 144 + ((uint64_t)((uint32_t)v17 & 0xf) << 3) + 21) << 30;
    a1->f0x0_32 = (v6 & 0x3fffffff) | v7;
    return;
}
