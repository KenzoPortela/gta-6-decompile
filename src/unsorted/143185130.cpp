#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143185130.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/140054560.h"
#include "unsorted/14010a790.h"
#include "unsorted/1407aa590.h"
#include "unsorted/1416a8720.h"
#include "unsorted/144d9a260.h"

struct class_1463d1380 *class_1463d1380::deleting_dtor(uint32_t a2)
{
    void *v1, *v9, *v12, *v17, *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35,
        *v36, *v37, *v38, *v39, *v40, *v41, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53,
        *v54, *v55, *v56, *v57, *v58, *v59;
    uint32_t v2, v5, v7, v10, v14, v16, v18, v21, v23, v42;
    uint64_t v3, v11, v19, v24, v43;
    struct s_143185130_32 *v4;
    struct s_143185130_33 *v6, *v8;
    struct s_143185130_35 *v13;
    struct s_143185130_36 *v15;
    struct s_143185130_34 *v20;
    struct class_1463d19d0 *v60;
    struct class_1463d19b0 *v61;

    this->vt = ((struct class_1463d1380_vtbl *)((void *)&g_1465e5c60));
    v1 = (void *)this->f0x618_64;
    v2 = this->f0x614_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v1)) + v3)));
            if (v4 == NULL) goto continue_b5;
            v5 = v4->f0x10_32;
            v4->f0x10_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        continue_b5:
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0x618_64;
    }
    this->f0x614_32 = 0;
    if (((v1 == NULL) | ((uint64_t)this + 1568 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x610_32 = 20;
    this->f0x618_64 = 0;
    v6 = (struct s_143185130_33 *)this->f0x3c8_64;
    v7 = this->f0x3c4_32;
    if (v7 != 0) {
        v8 = v6;
        do {
            v9 = (void *)v8->f0x38_64;
            v10 = v8->f0x34_32;
            if (v10 != 0) {
                v11 = 0;
                do {
                    v12 = ((char *)(v9)) + v11;
                    v13 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v12)) + 16)));
                    if (v13 != NULL) {
                        v14 = v13->f0x10_32;
                        v13->f0x10_32 = v14 - 1;
                        if (v14 == 1) {
                            VCALL(v13, 0)(v13, 1);
                        }
                    }
                    v15 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v12)) + 8)));
                    if (v15 == NULL) goto continue_b33;
                    v16 = v15->f0x10_32;
                    v15->f0x10_32 = v16 - 1;
                    if (v16 == 1) {
                        VCALL(v15, 0)(v15, 1);
                    }
                continue_b33:
                    v11 = v11 + 32;
                } while ((uint64_t)v10 << 5 != v11);
                v9 = (void *)v8->f0x38_64;
            }
            v8->f0x34_32 = 0;
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            v8->f0x30_32 = 0;
            v8->f0x38_64 = 0;
            v17 = (void *)v8->f0x8_64;
            v18 = v8->f0x4_32;
            if (v18 != 0) {
                v19 = 0;
                do {
                    v20 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v17)) + v19)));
                    if (v20 == NULL) goto continue_b25;
                    v21 = v20->f0x10_32;
                    v20->f0x10_32 = v21 - 1;
                    if (v21 == 1) {
                        VCALL(v20, 0)(v20, 1);
                    }
                continue_b25:
                    v19 = v19 + 8;
                } while ((uint64_t)v18 << 3 != v19);
                v17 = (void *)v8->f0x8_64;
            }
            v8->f0x4_32 = 0;
            if ((uint64_t)v8 + 16 != (uint64_t)v17 && v17 != NULL) {
                sub_144d9c130(((uint64_t)(v17)));
            }
            v8->f0x0_32 = 4;
            v8->f0x8_64 = 0;
            v8 = ((struct s_1407aa9b0_32 *)(((char *)((void *)v8)) + 72));
        } while ((uint64_t)v8 != (uint64_t)v6 + (uint64_t)v7 * 72);
        v6 = (struct s_143185130_33 *)this->f0x3c8_64;
    }
    this->f0x3c4_32 = 0;
    if (((v6 == NULL) | ((uint64_t)this + 976 == (uint64_t)v6)) == 0) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x3c0_32 = 8;
    this->f0x3c8_64 = 0;
    v22 = (void *)this->f0x290_64;
    v23 = this->f0x280_32;
    if (v23 != 0) {
        v24 = 0;
        do {
            v25 = ((char *)(v22)) + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v25)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v25)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v25)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v25)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v25)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v25)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v25)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v25)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v25)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v25)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v25)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v25)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v25)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v25)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v25)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 144;
        } while (((uint64_t)v23 << 4) + ((uint64_t)v23 << 7) != v24);
        v22 = (void *)this->f0x290_64;
    }
    this->f0x284_32 = 0;
    if (((v22 == NULL) | ((uint64_t)this + 672 == (uint64_t)v22)) == 0) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    this->f0x280_32 = 2;
    this->f0x290_64 = 0;
    v41 = (void *)this->f0x90_64;
    v42 = this->f0x80_32;
    if (v42 != 0) {
        v43 = 0;
        do {
            v44 = ((char *)(v41)) + v43;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v44)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v44)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v44)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v44)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v44)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v44)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v44)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v44)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v44)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v44)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v44)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v44)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v44)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v44)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v44)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v43 = v43 + 400;
        } while ((uint64_t)v42 * 400 != v43);
        v41 = (void *)this->f0x90_64;
    }
    this->f0x84_32 = 0;
    if (((v41 == NULL) | ((uint64_t)this + 160 == (uint64_t)v41)) == 0) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    this->f0x80_32 = 1;
    this->f0x90_64 = 0;
    sub_1416a8720(((struct s_1416a8720_0 *)(((char *)((void *)this)) + 96)));
    v60 = (struct class_1463d19d0 *)this->f0x18_64;
    if (v60 != NULL) {
        v60->vt->vf0(v60, 1);
    }
    v61 = (struct class_1463d19b0 *)this->f0x10_64;
    if (v61 != NULL) {
        v61->vt->vf0_deleting_dtor(v61, 1);
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
