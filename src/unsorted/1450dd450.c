#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450dd450.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/1404caea0.h"
#include "unsorted/141ac2e00.h"
#include "unsorted/141e7e330.h"
#include "unsorted/144dda430.h"
#include "unsorted/1450dd6d0.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1455292f0.h"
#include "unsorted/1455cf190.h"

void *sub_1450dd450(struct s_1450dd450_0 *a1, void *a2)
{
    uint64_t v1, v6, v7;
    struct s_1450dd450_32 *v2;
    void *v3, *v9, *v16, *v33, *v39;
    struct s_1450dd450_33 *v4;
    uint32_t v5, v8, v10, v11, v12, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v31, v32, v35, v36, v37, v38, v40, v41;
    uint128_t v13, v17, v30, v34;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = *(uint64_u *)(*(uint64_u *)a2 + 120);
    if (v1 != (uint64_t)class_1465a95e0__vf15) {
        if (v1 != (uint64_t)class_146629d10__vf15) {
            if (v1 != (uint64_t)class_1461d7c70__vf15) {
                v2 = (struct s_1450dd450_32 *)((fn_t)v1)(a2);
            } else {
                v2 = (struct s_1450dd450_32 *)&g_1475a0960;
            }
        } else {
            v2 = (struct s_1450dd450_32 *)&g_149e2abe0;
        }
    } else {
        v2 = (struct s_1450dd450_32 *)&g_1499f9a70;
    }
    v3 = (void *)a1->f0x10_64;
    if (v3 != NULL) {
        v4 = (struct s_1450dd450_33 *)sub_144ddb100(0);
        v5 = *(uint32_u *)v3;
        if (v4->f0xd4_8 == 0) {
            v6 = (uint8_t)v5;
        } else {
            v6 = v5;
        }
        v7 = sub_1450dd6d0(v6);
        v8 = v2->f0x10_32;
        if (v8 == 0) {
            return NULL;
        }
        v9 = (void *)v2->f0x18_64;
        v10 = (((uint32_t)v7 >> 16) ^ (uint32_t)v7) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v13 = (uint8_t)v12 & 0x7f;
        v14 = v12 >> 7;
        for (;;) {
            v15 = v14 & (v8 - 1);
            v16 = v9 + (uint64_t)v15 * 272;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = (uint16_t)v18;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(v16 + 16 + (v20 << 4)) == (uint32_t)v7) {
                        v21 = (v15 << 4) | v20;
                        if (v21 == -1) {
                            return NULL;
                        }
                        v22 = v21;
                        v23 = v20;
                        return *(ptr_u *)(v9 + (uint64_t)(v22 >> 4) * 272 + ((v23 & 0xf) << 4) + 24);
                    }
                    v24 = (v19 - 1) & v19;
                    v19 = v24;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                return NULL;
            }
            v14 = v15 + 1;
        }
    } else {
        v25 = v2->f0x10_32;
        if (v25 == 0) {
            v9 = (void *)v2->f0x18_64;
        } else {
            v26 = a1->f0x18_32;
            v9 = (void *)v2->f0x18_64;
            v27 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
            v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
            v29 = (v28 >> 16) ^ v28;
            v30 = (uint8_t)v29 & 0x7f;
            v31 = v29 >> 7;
            for (;;) {
                v32 = v31 & (v25 - 1);
                v33 = v9 + (uint64_t)v32 * 272;
                v34 = *(uint128_t *)v33;
                v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v35 != 0) {
                    v36 = (uint16_t)v35;
                    do {
                        v37 = ctz32(v36);
                        if (*(uint32_u *)(v33 + 16 + (v37 << 4)) != v26) goto continue_1450dd664;
                        v38 = (v32 << 4) | v37;
                        if (v38 == -1) goto break_b27;
                        v39 = *(ptr_u *)(v9 + (uint64_t)(v38 >> 4) * 272 + ((v37 & 0xf) << 4) + 24);
                        if (v39 == NULL) goto break_b27;
                        return v39;
                    continue_1450dd664:
                        v40 = (v36 - 1) & v36;
                        v36 = v40;
                    } while (v36 != 0);
                }
                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                v31 = v32 + 1;
            }
        }
    break_b27:
        v41 = (uint32_t)sub_1455292f0(v25, v9, 0x1dceb1d9);
        if (v41 == -1) {
            return NULL;
        }
        v22 = v41;
        v23 = v41;
    }
    return *(ptr_u *)(v9 + (uint64_t)(v22 >> 4) * 272 + ((v23 & 0xf) << 4) + 24);
}
