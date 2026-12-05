#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433d7790.h"
#include "unsorted/140014c60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140090e10.h"
#include "unsorted/140107ca0.h"
#include "unsorted/141b85410.h"
#include "unsorted/141d5c850.h"
#include "unsorted/141d5c8f0.h"
#include "unsorted/145b29480.h"

void sub_1433d7790(uint64_t a1, struct s_1433d7790_1 *a2)
{
    sub_1433d77a0(a2->f0xb8_64); return;
}

void sub_1433d77a0(uint64_t a1)
{
    struct s_1433d77c0_0 *v1;

    v1 = *(ptr_u *)&g_14ab5d000;
    if (v1 != NULL) {
        sub_1433d77c0(v1, a1); return;
    }
    return;
}

int8_t sub_1433d77c0(struct s_1433d77c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v23, v30, v32, v33, v34, v35, v37,
        v38, v39, v40, v44, v45, v48, v53, v54;
    void *v2, *v8, *v21, *v24, *v25, *v27, *v28, *v36, *v42, *v46;
    uint128_t v5, v9, v43, v52;
    uint64_t v17, v18, v19, v20, v26, v29, v31, v41, v47, v49, v50, v51, v55;
    struct s_1433d77c0_32 *v22;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_14875e538;
    v2 = *(ptr_u *)&g_14875e540;
    if (v1 == 0) {
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v5 = (uint8_t)a2 & 0x7f;
        v6 = (uint32_t)a2 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v2 + (uint64_t)v7 * 4368;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v8 + 16 + (uint64_t)v12 * 272) != a2) goto continue_1433d783c;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b13;
                    }
                    v14 = v1 << 4;
                    if (v13 == v14) {
                        v4 = v13;
                        v3 = v13;
                        goto L_b13;
                    }
                    v4 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 4368 + (v4 & 0xf)))) {
                            v3 = v14;
                            goto L_b13;
                        }
                        v15 = v4 + 1;
                        if (v14 == v15) {
                            v3 = v14;
                            v4 = v3;
                            goto L_b13;
                        }
                        v4 = v15;
                    }
                continue_1433d783c:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b13:
    v17 = (uint64_t)(v1 & 0xfffffff) * 4368;
    v18 = (uint64_t)(v4 >> 4) * 4368 + (v4 & 0xf) * 272;
    v19 = v18 + 16;
    v20 = v17 + 16;
    if (v18 == v17) {
        return v19 != v20;
    }
    v21 = v2 + v18;
    local_68 = v20;
    local_60 = v19;
    if (*(uint8_t *)(v21 + 152) != 0) {
        v22 = *(ptr_u *)(v21 + 24);
        if (v22 != NULL) {
            v23 = v22->f0xc_32;
            if (v23 != 0) {
                v24 = (void *)v22->f0x10_64;
                v25 = v24;
                v26 = a1->f0x7c_32;
                do {
                    v27 = *(ptr_u *)v25;
                    v28 = (void *)a1->f0x80_64;
                    v29 = (uint32_t)v26;
                    v30 = v26 + 1;
                    while ((int32_t)v29 >= 1) {
                        v31 = v29 - 1;
                        v32 = v30 - 1;
                        if (*(uint32_u *)v27 == *(uint32_u *)*(uint64_u *)(v28 + (v29 << 3) - 8)) {
                            if ((uint32_t)v26 != v32) {
                                *(uint64_u *)(v28 + (v31 << 3)) = *(uint64_u *)(v28 + ((uint64_t)((uint32_t)v26 - 1) << 3));
                                v26 = a1->f0x7c_32;
                            }
                            v33 = (uint32_t)v26 - 1;
                            a1->f0x7c_32 = v33;
                            v26 = v33;
                            break;
                        }
                        v29 = v31;
                        v30 = v32;
                    }
                    v25 = v25 + 8;
                } while ((uint64_t)v25 != (uint64_t)v24 + ((uint64_t)v23 << 3));
            }
            sub_141b85410(a1);
        }
    }
    sub_145b29480(local_58);
    sub_140107cf0(local_58, v21 + 32, 0);
    while (v3 != v4) {
        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 4368 + (v4 & 0xf)))) {
            v3 = v4;
            goto L_b37;
        }
        v34 = v4 + 1;
        v4 = v34;
    }
L_b37:
    v35 = *(uint32_u *)&g_14875e538;
    v36 = *(ptr_u *)&g_14875e540;
    v37 = v3 >> 4;
    v38 = v35 - 1;
    v39 = v37;
    v40 = v3 & 0xf;
    for (;;) {
        v41 = v37;
        v42 = v36 + v41 * 4368;
        v43 = *(uint128_t *)v42;
        v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
        v45 = v44 == 0 ? 16 : ctz32(v44);
        if (v37 != v39) {
            if (v45 == 0) break;
            v46 = v42 + 16;
            v47 = 0;
            while ((v48 = (*(uint32_u *)v46 >> 7) & v38, v39 - v48 + (v39 < v48 ? v35 : 0) > (v37 < v48 ? v35 : 0) + (v37 - v48))) {
                v47 = v47 + 1;
                if (v45 == v47) {
                    v49 = v45;
                    goto L_b49;
                }
                v46 = v46 + 272;
            }
            v50 = v40;
            v51 = (uint64_t)v39 * 4368 + (uint64_t)v36;
            *(uint8_t *)(v50 + v51) = *(uint8_t *)(v42 + v47);
            memcpy(v50 * 272 + v51 + 16, v46, 272);
            v52 = *(uint128_t *)v42;
            v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
            v49 = v53 == 0 ? 16 : ctz32(v53);
        } else {
            v49 = v45;
            v47 = v40;
        }
        v54 = v49 - 1;
        if (v54 != (uint32_t)v47) {
            v55 = (uint32_t)v47;
            *(uint8_t *)(v42 + v55) = *(uint8_t *)(v42 + v54);
            memcpy(v42 + v55 * 272 + 16, v42 + (uint64_t)v54 * 272 + 16, 272);
            v39 = v41;
            v40 = v54;
        } else {
            v39 = v41;
            v40 = v47;
        }
    L_b49:
        if ((uint32_t)v49 != 16) break;
        v37 = (v37 + 1) & v38;
    }
    v19 = local_60;
    v20 = local_68;
    *(uint8_t *)(v36 + (uint64_t)v39 * 4368 + v40) = 128;
    *(uint32_u *)&g_14875e53c = *(uint32_u *)&g_14875e53c - 1;
    return v19 != v20;
}
