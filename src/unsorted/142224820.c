#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142224820.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141f67f30.h"
#include "unsorted/1451028f0.h"

void sub_142224820(struct s_142224820_0 *a1, struct class_1462fe9e8 *a2, uint32_t a3)
{
    uint64_t v1, v12, v13, v14, v18, v19, v20, v22, v43, v48;
    struct s_142224820_32 *v2, *v40, *v46;
    uint32_t v3, v9, v10, v16, v21, v24, v26, v28, v29, v32, v34, v35, v36, v39, v41, v47;
    struct s_142224820_33 *v4, *v15, *v17, *v42;
    struct s_142224820_34 *v5, *v6, *v45;
    struct class_1462fe9e8 *v7;
    void *v8, *v11, *v23, *v25, *v30, *v33, *v38, *v44;
    uint128_t v27, v31;
    struct s_142224820_35 *v37;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[32];
    uint8_t local_50[16];

    if (a1->f0x8_64 != 0) {
        return;
    }
    a1->f0xe0_8 = 1;
    a1->f0x18_32 = 0;
    local_78 = (uint64_t)a2;
    v1 = a3;
    *(v256_u *)local_70 = *(v256_u *)((void *)a1 + 160);
    v2 = (struct s_142224820_32 *)a1->f0x0_64;
    if (a3 == 0) {
        v3 = v2->f0x24_32;
        if (v3 == 0) {
            v4 = NULL;
            goto L_b67;
        }
        v5 = (struct s_142224820_34 *)v2->f0x28_64;
        local_80 = (uint64_t)a1;
        v6 = v5;
        do {
            v7 = (struct class_1462fe9e8 *)local_78;
            if (v7 != NULL) {
                v7->f0x8_32 = v6->f0x0_32;
                v7->f0xc_32 = v6->f0x1c_32;
            }
            v8 = (void *)v6->f0x10_64;
            v9 = v6->f0xc_32;
            if (v9 == 0) {
                v10 = 0;
                v11 = v8;
            } else {
                v12 = (uint64_t)v9 << 3;
                v11 = v8;
                v13 = v12;
                for (;;) {
                    v14 = *(uint64_u *)v11;
                    if (v14 != 0) {
                        if ((uint8_t)((fn_t)*(uint64_u *)&local_70[24])(local_70, v14, local_78)   == 0) break;
                    }
                    if (v13 == 8) {
                        v11 = v8 + v12;
                        break;
                    }
                    v11 = v11 + 8;
                    v13 = v13 - 8;
                }
                v10 = v6->f0xc_32;
                v8 = (void *)v6->f0x10_64;
            }
            if ((uint64_t)v11 == (uint64_t)v8 + ((uint64_t)v10 << 3) || (((uint64_t)v11 - (uint64_t)v8) & 0x7fffffff8) == 0x7fffffff8) {
                v1 = v6->f0x4_32;
                a1 = (struct s_142224820_0 *)local_80;
                a1->f0x20_64 = (uint64_t)v6;
                goto L_b49;
            }
            v6 = (void *)v6 + 64;
        } while ((uint64_t)v6 != ((uint64_t)v3 << 6) + (uint64_t)v5);
        v4 = NULL;
        a1 = (struct s_142224820_0 *)local_80;
        goto L_b67;
    }
    v15 = (struct s_142224820_33 *)v2->f0x18_64;
    v16 = v2->f0x14_32;
    if (v16 == 0) {
        v17 = v15;
        v18 = 0;
    } else {
        v19 = (uint64_t)v16 << 6;
        v17 = v15;
        v20 = v19;
        do {
            if (v17->f0x0_32 == a3) {
                v21 = v1;
                goto L_b33;
            }
            v17 = (void *)v17 + 64;
            v20 = v20 - 64;
        } while (v20 != 0);
        v17 = v15;
        v22 = v19;
        for (;;) {
            v23 = (void *)v17->f0x38_64;
            if (v23 != NULL) {
                if ((uint8_t)VCALL(v23, 1)(v23, v1)   != 0) break;
            }
            if (v22 == 64) {
                v17 = (void *)v15 + v19;
                break;
            }
            v17 = (void *)v17 + 64;
            v22 = v22 - 64;
        }
        v18 = v2->f0x14_32;
        v15 = (struct s_142224820_33 *)v2->f0x18_64;
    }
    if (v17 != NULL && (uint64_t)v17 != (uint64_t)v15 + (v18 << 6)) {
        v21 = v17->f0x0_32;
    L_b33:
        v24 = a1->f0x28_32;
        if (v24 != 0) {
            v25 = (void *)a1->f0x30_64;
            v26 = v24 - 1;
            v27 = (uint8_t)v21 & 0x7f;
            v28 = v21 >> 7;
            for (;;) {
                v29 = v28 & v26;
                v30 = v25 + (uint64_t)v29 * 272;
                v31 = *(uint128_t *)v30;
                v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v32 != 0) {
                    v33 = v30 + 16;
                    v34 = (uint16_t)v32;
                    do {
                        v35 = ctz32(v34);
                        if (*(uint32_u *)(v33 + (v35 << 4)) != v21) goto continue_142224a36;
                        v36 = (v29 << 4) | v35;
                        if (v36 == -1) goto L_b49;
                        v37 = *(ptr_u *)(v25 + (uint64_t)(v36 >> 4) * 272 + ((v35 & 0xf) << 4) + 24);
                        if (v37 == NULL) goto L_b49;
                        if (v21 != a3) {
                            v38 = *(ptr_u *)(v37->f0x8_64 + 56);
                            if ((uint8_t)VCALL(v38, 1)(v38, v1, v26, v33)   != 0) {
                                VCALL(v37, 6)(v37, a1, v1);
                                v1 = v17->f0x0_32;
                            }
                        }
                        VCALL(v37, 1)(v37, local_50, a1);
                        goto L_b49;
                    continue_142224a36:
                        v39 = (v34 - 1) & v34;
                        v34 = v39;
                    } while (v34 != 0);
                }
                if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                v28 = v29 + 1;
            }
        }
    }
L_b49:
    if ((uint32_t)v1 == 0) {
        v4 = NULL;
    } else {
        v40 = (struct s_142224820_32 *)a1->f0x0_64;
        v41 = v40->f0x14_32;
        if (v41 == 0) {
            v4 = NULL;
        } else {
            v42 = (struct s_142224820_33 *)v40->f0x18_64;
            v43 = (uint64_t)v41 << 6;
            for (;;) {
                if (v42->f0x0_32 != (uint32_t)v1) goto continue_142224af5;
                v44 = (void *)v42->f0x38_64;
                if (v44 != NULL) {
                    if ((uint32_t)VCALL(v44, 3)(v44)   == 1) {
                        v45 = (struct s_142224820_34 *)sub_1451028f0(a1, v42, &local_78, 0);
                        if (v45 == NULL) break;
                        a1->f0x20_64 = (uint64_t)v45;
                        v1 = v45->f0x4_32;
                        break;
                    }
                }
                break;
            continue_142224af5:
                if (v43 == 64) break;
                v42 = (void *)v42 + 64;
                v43 = v43 - 64;
            }
            if ((uint32_t)v1 == 0) {
                v4 = NULL;
            } else {
                v46 = (struct s_142224820_32 *)a1->f0x0_64;
                v47 = v46->f0x14_32;
                if (v47 == 0) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_142224820_33 *)v46->f0x18_64;
                    v48 = (uint64_t)v47 << 6;
                    while (v4->f0x0_32 != (uint32_t)v1) {
                        if (v48 == 64) {
                            v4 = NULL;
                            break;
                        }
                        v4 = (void *)v4 + 64;
                        v48 = v48 - 64;
                    }
                }
            }
        }
    }
L_b67:
    sub_14024ac20(a1, v4);
    sub_1401bd1f0(local_50, 0, 0);
    sub_1403c9020(local_50);
    return;
}
