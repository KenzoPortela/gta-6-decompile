#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b36290.h"
#include "unsorted/140001000.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/141375c80.h"
#include "unsorted/141984d50.h"
#include "unsorted/141a7c910.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144fe39f0.h"

void *sub_141b36290(struct s_141b36290_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v10, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v27, v29,
        v31, v35, v36, v38;
    struct s_141b36290_32 *v2;
    void *v9, *v15, *v21;
    uint128_t v11, v12, v16, v22;
    bool v28;
    struct s_141b36290_33 *v30;
    struct s_141b36290_35 *v32;
    struct s_141b36290_36 *v33;
    uint64_t v34, v40;
    uint8_t v37, v39;

    v1 = *(uint32_u *)a2;
    v2 = (struct s_141b36290_32 *)a1->f0x2a2c0_64;
    if (((v2 == NULL) | (a1->f0x2a2b8_32 != v1)) != 1) {
        return (void *)(uint64_t)v1;
    }
    a1->f0x2a2b8_32 = v1;
    v3 = *(uint32_u *)&g_14a01e540;
    if (v3 != 0) {
        v4 = *(uint32_u *)a2;
        v5 = v3 - 1;
        v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = *(ptr_u *)&g_14a01e548;
        v10 = v8 >> 7;
        v11 = (uint8_t)v8 & 0x7f;
        v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v13 = v10;
        for (;;) {
            v14 = v13 & v5;
            v15 = v9 + (uint64_t)v14 * 9936;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v12));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v15 + 16 + (uint64_t)v19 * 620) != v4) goto continue_141b364e4;
                    if ((v19 | (v14 << 4)) == -1) goto break_b12;
                    for (;;) {
                        v20 = v10 & v5;
                        v21 = v9 + (uint64_t)v20 * 9936;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v12));
                        if (v23 != 0) {
                            v24 = (uint16_t)v23;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint32_u *)(v21 + 16 + (uint64_t)v25 * 620) == v4) {
                                    v26 = v25 | (v20 << 4);
                                    goto break_b11;
                                }
                                v27 = (v24 - 1) & v24;
                                v24 = v27;
                            } while (v24 != 0);
                        }
                        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                            v26 = 0xffffffff;
                            break;
                        }
                        v10 = v20 + 1;
                    }
                break_b11:
                    v28 = v26 == -1;
                    v2 = (struct s_141b36290_32 *)(v28 ? 0 : (v28 ? 0 : (uint64_t)(v26 & 0xf) * 620 + ((uint64_t)v9 + (uint64_t)(v26 >> 4) * 9936) + 16) + 4);
                    a1->f0x2a2c0_64 = (uint64_t)v2;
                    goto break_b12;
                continue_141b364e4:
                    v29 = (v18 - 1) & v18;
                    v18 = v29;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    }
break_b12:
    v30 = (struct s_141b36290_33 *)a1->f0x2a2a0_64;
    if (v30 == NULL) {
        return (void *)v30;
    }
    v31 = v30->f0x9c_32;
    v30 = (struct s_141b36290_33 *)sub_144e24670(v31);
    if (v30 == NULL) {
        return (void *)v30;
    }
    v32 = (struct s_141b36290_35 *)sub_144fe39f0(v31);
    if (v32 != NULL) {
        v33 = (struct s_141b36290_36 *)sub_144eb7510(v32->f0x78_64, 497);
        if (v33 != NULL) {
            v34 = sub_141a7e530(v33->f0x8cc_32, v33->f0x918_32);
            if ((uint32_t)v34 != 33) goto L_b18;
        }
    }
    v35 = v2->f0x0_32;
    if (v35 != 33) {
        v34 = v35;
    L_b18:
        sub_1408a3bd0((void *)v30 + 3272, (uint32_t)v34, 0);
        v2 = (struct s_141b36290_32 *)a1->f0x2a2c0_64;
    }
    v36 = *(uint32_u *)((void *)v30 + 16);
    v37 = v2->f0xa_8;
    if ((uint8_t)(((uint8_t)v36 & 0x10) == 0) != v37) {
        *(uint32_u *)((void *)v30 + 16) = (v36 & 0xffffffef) | ((uint32_t)(v37 ^ 1) << 4);
        if ((*(uint64_u *)((void *)v30 + 48) | *(uint64_u *)((void *)v30 + 32)) != 0) {
            ((fn_t)*(uint64_u *)((void *)v30 + 56))((void *)v30 + 32, 4);
            v2 = (struct s_141b36290_32 *)a1->f0x2a2c0_64;
        }
    }
    v38 = *(uint32_u *)((void *)v30 + 20);
    v39 = v2->f0x251_8;
    if ((uint8_t)!((v38 >> 30) & 1) == v39) {
        v30 = (struct s_141b36290_33 *)(uint64_t)v38;
    } else {
        *(uint32_u *)((void *)v30 + 20) = (v38 & 0xbfffffff) | ((uint32_t)(v39 ^ 1) << 30);
        v40 = *(uint64_u *)((void *)v30 + 48) | *(uint64_u *)((void *)v30 + 32);
        if (v40 != 0) {
            return ((fn_t)*(uint64_u *)((void *)v30 + 56))((void *)v30 + 32, 62);
        }
        v30 = (struct s_141b36290_33 *)v40;
    }
    return (void *)v30;
}
