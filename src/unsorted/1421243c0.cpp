#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421243c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005420.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140486590.h"
#include "unsorted/140486630.h"
#include "unsorted/141788d70.h"
#include "unsorted/141adbfe0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_1466841e0 *class_1466841e0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56;
    struct class_14671af50 *v3;
    uint32_t v4, v7;
    void *v6, *v9, *v10, *v12, *v13, *v15, *v16, *v18, *v19, *v21, *v22, *v24, *v25, *v27, *v28, *v30,
        *v31, *v33, *v34, *v36, *v37, *v39, *v40, *v42, *v43, *v45, *v46, *v48, *v49, *v51, *v52, *v54,
        *v55;

    this->vt = ((struct class_1466841e0_vtbl *)((void *)&g_1466841e0));
    v1 = (struct s_1450cb0e0_0 *)this->f0x168_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 360);
    }
    this->f0x168_64 = 0;
    this->f0x134_32 = 0;
    v2 = this->f0x138_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x130_32 = 0;
    this->f0x138_64 = 0;
    v3 = (struct class_14671af50 *)this->f0x128_64;
    v4 = this->f0x124_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 56;
        do {
            sub_140487090(v3);
            v3 = ((struct class_14671af50 *)(((char *)((void *)v3)) + 56));
            v5 = v5 - 56;
        } while (v5 != 0);
        v3 = (struct class_14671af50 *)this->f0x128_64;
    }
    this->f0x124_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    v6 = (void *)this->f0x118_64;
    v7 = this->f0x110_32;
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint32_u *)(((char *)(v9)) + 28) = 0;
                v10 = ((char *)(v9)) + 32;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(((char *)(v9)) + 24) = 0;
                *(uint64_u *)v10 = 0;
            }
            v12 = ((char *)(v9)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint32_u *)(((char *)(v9)) + 52) = 0;
                v13 = ((char *)(v9)) + 56;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(((char *)(v9)) + 48) = 0;
                *(uint64_u *)v13 = 0;
            }
            v15 = ((char *)(v9)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint32_u *)(((char *)(v9)) + 76) = 0;
                v16 = ((char *)(v9)) + 80;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint32_u *)(((char *)(v9)) + 72) = 0;
                *(uint64_u *)v16 = 0;
            }
            v18 = ((char *)(v9)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint32_u *)(((char *)(v9)) + 100) = 0;
                v19 = ((char *)(v9)) + 104;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)(((char *)(v9)) + 96) = 0;
                *(uint64_u *)v19 = 0;
            }
            v21 = ((char *)(v9)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                *(uint32_u *)(((char *)(v9)) + 124) = 0;
                v22 = ((char *)(v9)) + 128;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(uint32_u *)(((char *)(v9)) + 120) = 0;
                *(uint64_u *)v22 = 0;
            }
            v24 = ((char *)(v9)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                *(uint32_u *)(((char *)(v9)) + 148) = 0;
                v25 = ((char *)(v9)) + 152;
                v26 = *(uint64_u *)v25;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                *(uint32_u *)(((char *)(v9)) + 144) = 0;
                *(uint64_u *)v25 = 0;
            }
            v27 = ((char *)(v9)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                *(uint32_u *)(((char *)(v9)) + 172) = 0;
                v28 = ((char *)(v9)) + 176;
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                *(uint32_u *)(((char *)(v9)) + 168) = 0;
                *(uint64_u *)v28 = 0;
            }
            v30 = ((char *)(v9)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                *(uint32_u *)(((char *)(v9)) + 196) = 0;
                v31 = ((char *)(v9)) + 200;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(uint32_u *)(((char *)(v9)) + 192) = 0;
                *(uint64_u *)v31 = 0;
            }
            v33 = ((char *)(v9)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                *(uint32_u *)(((char *)(v9)) + 220) = 0;
                v34 = ((char *)(v9)) + 224;
                v35 = *(uint64_u *)v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)(((char *)(v9)) + 216) = 0;
                *(uint64_u *)v34 = 0;
            }
            v36 = ((char *)(v9)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                *(uint32_u *)(((char *)(v9)) + 244) = 0;
                v37 = ((char *)(v9)) + 248;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                *(uint32_u *)(((char *)(v9)) + 240) = 0;
                *(uint64_u *)v37 = 0;
            }
            v39 = ((char *)(v9)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                *(uint32_u *)(((char *)(v9)) + 268) = 0;
                v40 = ((char *)(v9)) + 272;
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)(((char *)(v9)) + 264) = 0;
                *(uint64_u *)v40 = 0;
            }
            v42 = ((char *)(v9)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                *(uint32_u *)(((char *)(v9)) + 292) = 0;
                v43 = ((char *)(v9)) + 296;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)(((char *)(v9)) + 288) = 0;
                *(uint64_u *)v43 = 0;
            }
            v45 = ((char *)(v9)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                *(uint32_u *)(((char *)(v9)) + 316) = 0;
                v46 = ((char *)(v9)) + 320;
                v47 = *(uint64_u *)v46;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint32_u *)(((char *)(v9)) + 312) = 0;
                *(uint64_u *)v46 = 0;
            }
            v48 = ((char *)(v9)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                *(uint32_u *)(((char *)(v9)) + 340) = 0;
                v49 = ((char *)(v9)) + 344;
                v50 = *(uint64_u *)v49;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                *(uint32_u *)(((char *)(v9)) + 336) = 0;
                *(uint64_u *)v49 = 0;
            }
            v51 = ((char *)(v9)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                *(uint32_u *)(((char *)(v9)) + 364) = 0;
                v52 = ((char *)(v9)) + 368;
                v53 = *(uint64_u *)v52;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                *(uint32_u *)(((char *)(v9)) + 360) = 0;
                *(uint64_u *)v52 = 0;
            }
            v54 = ((char *)(v9)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v54)) goto continue_b70;
            *(uint8_t *)v54 = 128;
            *(uint32_u *)(((char *)(v9)) + 388) = 0;
            v55 = ((char *)(v9)) + 392;
            v56 = *(uint64_u *)v55;
            if (v56 != 0) {
                sub_144d9c130(v56);
            }
            *(uint32_u *)(((char *)(v9)) + 384) = 0;
            *(uint64_u *)v55 = 0;
        continue_b70:
            v8 = v8 + 400;
        } while ((uint64_t)v7 * 400 != v8);
        v6 = (void *)this->f0x118_64;
    }
    this->f0x114_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
