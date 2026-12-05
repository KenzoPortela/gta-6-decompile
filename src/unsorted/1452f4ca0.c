#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452f4ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140068c00.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14053bb40.h"
#include "unsorted/14066d670.h"
#include "unsorted/140a9a1b0.h"
#include "unsorted/143aa9340.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_1452f4ca0(struct s_1452f4ca0_0 *a1, int32_t a2)
{
    uint32_t v1, v6, v9, v10, v13, v16, v17, v20, v21, v22, v23, v24, v29, v31, v39, v41, v42, v43, v45;
    void *v2, *v4, *v5, *v7, *v14, *v18, *v25, *v30, *v46, *v48, *v49, *v51;
    uint64_t v3, v11, v12, v26, v28, v38, v44, v47, v50;
    struct s_1452f4ca0_33 *v8, *v33;
    uint128_t v15, v19;
    struct s_140337760_0 *v27;
    struct s_1452f4ca0_32 *v32;
    int32_t v34;
    struct s_1452f4ca0_34 *v35;
    struct s_1452f4ca0_35 *v36;
    struct s_1452f4ca0_36 *v37;
    struct s_1452f4ca0_37 *v40;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = v1;
        v4 = v2;
        v5 = v2;
        for (;;) {
            v6 = *(uint32_u *)v2;
            if (v6 == (uint32_t)a2) {
                v3 = (uint32_t)v3 - 1;
                v7 = v4 + (v3 << 4);
                if (v7 != v2) {
                    *(uint128_u *)v2 = *(uint128_u *)v7;
                    v3 = a1->f0x4_32 - 1;
                    v5 = (void *)a1->f0x8_64;
                }
                a1->f0x4_32 = v3;
                v4 = v5;
            } else {
                v8 = *(ptr_u *)(a1->f0x38_64 + 272);
                if (v8 == NULL) {
                    v9 = 0;
                } else {
                    v9 = v8->f0x98_16;
                }
                if (v6 == v9 - 1) {
                    *(uint32_u *)v2 = a2;
                }
                v2 = v2 + 16;
            }
            if ((uint64_t)v2 == ((uint64_t)(uint32_t)v3 << 4) + (uint64_t)v4) break;
        }
        if ((uint32_t)v3 == 0) {
            sub_140004b40(&g_14999e5d0);
            v10 = *(uint32_u *)&g_14999e5c0;
            if (v10 != 0) {
                v11 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
                v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
                v13 = (v12 >> 33) ^ v12;
                v14 = *(ptr_u *)&g_14999e5c8;
                v15 = (uint8_t)v13 & 0x7f;
                v16 = v13 >> 7;
                for (;;) {
                    v17 = v16 & (v10 - 1);
                    v18 = v14 + (uint64_t)v17 * 144;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        for (;;) {
                            v22 = ctz32(v21);
                            if (*(uint64_u *)(v18 + ((uint64_t)v22 << 3) + 16) == (uint64_t)a1) {
                                v23 = v22 | (v17 << 4);
                                if (v23 == -1) goto break_b31;
                                sub_140a9a1b0(v23);
                                goto break_b31;
                            }
                            v24 = (v21 - 1) & v21;
                            if (v24 == 0) break;
                            v21 = v24;
                        }
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                    v16 = v17 + 1;
                }
            }
        break_b31:
            sub_144d9dab0(&g_14999e5d0);
        }
    }
    sub_14053bb40(a1->f0x38_64, (uint32_t)a2);
    v25 = (void *)a1->f0x10_64;
    v26 = (uint64_t)(uint32_t)a2 << 3;
    v27 = *(ptr_u *)(v25 + v26);
    if (v27 != NULL) {
        sub_140337760(v27);
        v25 = (void *)a1->f0x10_64;
    }
    v28 = ((uint32_t)a2 & 0xffff) << 3;
    v29 = a1->f0x18_32 - 1;
    a1->f0x18_16 = v29;
    *(uint64_u *)(v25 + v28) = *(uint64_u *)(v25 + ((uint64_t)(v29 & 0xffff) << 3));
    v30 = (void *)a1->f0x20_64;
    v31 = a1->f0x28_32 - 1;
    a1->f0x28_16 = v31;
    *(uint64_u *)(v30 + v28) = *(uint64_u *)(v30 + ((uint64_t)(v31 & 0xffff) << 3));
    v32 = (struct s_1452f4ca0_32 *)a1->f0x38_64;
    v33 = (struct s_1452f4ca0_33 *)v32->f0x110_64;
    if (v33 == NULL) {
        v34 = 0;
    } else {
        v34 = v33->f0x98_16;
    }
    if (v34 > a2) {
        v35 = *(ptr_u *)(a1->f0x10_64 + v26);
        if (v35 != NULL) {
            v35->f0x92_16 = a2;
        }
        v36 = *(ptr_u *)(a1->f0x20_64 + v26);
        if (v36 != NULL) {
            v36->f0x8_32 = a2;
        }
    }
    v37 = (struct s_1452f4ca0_36 *)v32->f0x28_64;
    if (v37 == NULL) {
        return;
    }
    sub_140004b40(&g_14999e5a0);
    v38 = a1->f0x38_64;
    if (v38 == 0) {
        v39 = 0x1ffff;
    } else {
        v40 = *(ptr_u *)&g_14a9ec948;
        v41 = (uint32_t)((v38 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
        v39 = (*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) & 0xfffe0000) | v41;
    }
    v42 = *(uint32_u *)&g_14999e594;
    if (v42 == *(uint32_u *)&g_14999e590) {
        v43 = (v42 > 1 ? v42 >> 1 : 1) + v42;
        v44 = sub_144d9c140(4, (uint64_t)v43 << 3);
        v45 = *(uint32_u *)&g_14999e594;
        v46 = *(ptr_u *)&g_14999e598;
        if (v45 != 0) {
            v47 = 0;
            do {
                v48 = (void *)(v44 + v47);
                if (v48 != NULL) {
                    v49 = v46 + v47;
                    *(uint32_u *)v48 = *(uint32_u *)v49;
                    *(uint32_u *)(v48 + 4) = *(uint32_u *)(v49 + 4);
                }
                v47 = v47 + 8;
            } while ((uint64_t)v45 << 3 != v47);
        }
        if (v46 == NULL) {
            v50 = v45;
        } else {
            sub_144d9c130(v46);
            v50 = *(uint32_u *)&g_14999e594;
        }
        *(uint64_u *)&g_14999e598 = v44;
        *(uint32_u *)&g_14999e590 = v43;
    } else {
        v50 = v42;
        v44 = *(uint64_u *)&g_14999e598;
    }
    *(uint32_u *)&g_14999e594 = v50 + 1;
    if (v44 != 0) {
        v51 = (void *)(v44 + ((uint64_t)(uint32_t)v50 << 3));
        *(uint32_u *)v51 = v39;
        *(uint32_u *)(v51 + 4) = a2;
    }
    v37->f0x33d_8 = v37->f0x33d_8 | 0x20;
    sub_144d9dab0(&g_14999e5a0); return;
}
