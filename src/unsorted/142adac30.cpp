#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142adac30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/142abf290.h"

void class_146324510::vf2(struct s_1400152e0_32 *a2)
{
    uint32_t v1, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16, v17, v31, v32, v33, v34, v35, v41, v42,
        v43, v46, v51, v52;
    void *v2, *v9, *v24, *v30, *v38, *v39, *v44, *v49;
    uint64_t v5, v18, v19, v36, v37, v45, v47, v48, v53;
    uint128_t v6, v10, v40, v50;
    struct s_142adac30_32 *v20, *v29;
    struct s_142adac30_33 *v21, *v28;
    struct s_142adac30_34 *v22;
    uint8_t v23;
    struct s_142adac30_35 *v25, *v26;
    struct s_142adac30_36 *v27;

    v1 = this->f0xf688_32;
    if (v1 == 0) {
        v2 = (void *)this->f0xf690_64;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v5 = a2->f0xb8_64;
        v2 = (void *)this->f0xf690_64;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = (uint32_t)v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = ((char *)(v2)) + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(((char *)(v9)) + 16 + (v13 << 4)) != v5) goto continue_142adacbf;
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b11;
                    }
                    v15 = v1 << 4;
                    if (v14 == v15) {
                        v4 = v14;
                        v3 = v14;
                        goto L_b11;
                    }
                    v4 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                            v3 = v15;
                            goto L_b11;
                        }
                        v16 = v4 + 1;
                        if (v15 == v16) {
                            v3 = v15;
                            v4 = v3;
                            goto L_b11;
                        }
                        v4 = v16;
                    }
                continue_142adacbf:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b11:
    v18 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v18 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v19 = (uint64_t)v2 + (v18 + 16) + 8;
    v20 = ((struct s_142adac30_32 *)(*(ptr_u *)v19));
    v21 = (struct s_142adac30_33 *)this->f0xf6a0_64;
    v22 = (struct s_142adac30_34 *)v20->f0x20_64;
    if (v22 == NULL) {
        v23 = v20->f0x18_64 != 0;
        v18 = (v18 & 0xffffffffffffff00) | v23;
        if ((((void *)v21 == v20) | v23) != 1) {
            v24 = (void *)v20->f0x0_64;
            VTCALL(v24, 0)(v20, 1, v24, v18);
            goto L_142adae05;
        }
    }
    if ((void *)v21 != v20) {
        v25 = (struct s_142adac30_35 *)this->f0xf6a8_64;
        if ((void *)v25 == v20) {
            this->f0xf6a8_64 = v25->f0x20_64;
            v20->f0x20_64 = 0;
            v26 = (struct s_142adac30_35 *)this->f0xf6a8_64;
            if (v26 != NULL) {
                v26->f0x18_64 = 0;
            }
        } else {
            v27 = (struct s_142adac30_36 *)v20->f0x18_64;
            v22->f0x18_64 = (uint64_t)v27;
            v27->f0x20_64 = v20->f0x20_64;
            *(uint128_u *)&v20->f0x18_64 = 0;
        }
    } else {
        this->f0xf6a0_64 = v21->f0x18_64;
        v20->f0x18_64 = 0;
        v28 = (struct s_142adac30_33 *)this->f0xf6a0_64;
        if (v28 == NULL) {
            this->f0xf6a8_64 = 0;
        } else {
            v28->f0x20_64 = 0;
        }
    }
    this->f0xf6b0_64 = this->f0xf6b0_64 - 1;
    v29 = ((struct s_142adac30_32 *)(*(ptr_u *)v19));
    if (v29 != NULL) {
        v30 = (void *)v29->f0x0_64;
        VTCALL(v30, 0)(v29, 1, v30, v18);
    }
L_142adae05:
    *(uint64_u *)v19 = 0;
    if (v4 == v3) {
        v31 = v3 >> 4;
        v32 = v31;
        v33 = v3 & 0xf;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) goto continue_142adae30;
            v34 = v4;
            v31 = v34 >> 4;
            v32 = v31;
            v33 = v34 & 0xf;
            goto L_b31;
        continue_142adae30:
            v35 = v4 + 1;
            v4 = v35;
        } while (v3 != v4);
        v31 = v3 >> 4;
        v32 = v31;
        v33 = v3 & 0xf;
    }
    for (;;) {
    L_b31:
        v36 = v31;
        v37 = v36 * 272;
        v38 = (void *)this->f0xf690_64;
        v39 = ((char *)(v38)) + v37;
        v40 = *(uint128_t *)v39;
        v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
        v42 = v41 == 0 ? 16 : ctz32(v41);
        if (v31 != v32) {
            if (v42 == 0) break;
            v43 = this->f0xf688_32;
            v44 = ((char *)(v39)) + 16;
            v45 = 0;
            while ((v46 = (*(uint32_u *)v44 >> 7) & (v43 - 1), v32 - v46 + (v32 < v46 ? v43 : 0) > v31 - v46 + (v31 < v46 ? v43 : 0))) {
                v45 = v45 + 1;
                if (v42 == v45) {
                    v47 = v42;
                    v33 = v33;
                    goto L_b42;
                }
                v44 = ((char *)(v44)) + 16;
            }
            v48 = v33;
            v49 = ((char *)(v38)) + (uint64_t)v32 * 272;
            *(uint8_t *)(((char *)(v49)) + v48) = *(uint8_t *)(((char *)(v39)) + v45);
            *(uint128_u *)(((char *)(v49)) + (v48 << 4) + 16) = *(uint128_u *)v44;
            v39 = (void *)(this->f0xf690_64 + v37);
            v50 = *(uint128_t *)v39;
            v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
            v47 = v51 == 0 ? 16 : ctz32(v51);
        } else {
            v47 = v42;
            v45 = v33;
        }
        v52 = v47 - 1;
        if (v52 != (uint32_t)v45) {
            v53 = (uint32_t)v45;
            *(uint8_t *)(((char *)(v39)) + v53) = *(uint8_t *)(((char *)(v39)) + v52);
            *(uint128_u *)(((char *)(v39)) + (v53 << 4) + 16) = *(uint128_u *)(((char *)(v39)) + ((uint64_t)v52 << 4) + 16);
            v32 = v36;
            v33 = v52;
        } else {
            v32 = v36;
            v33 = v45;
        }
    L_b42:
        if ((uint32_t)v47 != 16) {
            v38 = (void *)this->f0xf690_64;
            break;
        }
        v31 = (v31 + 1) & (this->f0xf688_32 - 1);
    }
    *(uint8_t *)(((char *)(v38)) + (uint64_t)v32 * 272 + v33) = 128;
    this->f0xf68c_32 = this->f0xf68c_32 - 1;
    return;
}
