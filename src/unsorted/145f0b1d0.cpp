#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f0b1d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005570.h"
#include "unsorted/1402ad250.h"
#include "unsorted/1408faca0.h"
#include "unsorted/141993520.h"
#include "unsorted/141a415c0.h"
#include "unsorted/144395c60.h"
#include "unsorted/144395df0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void class_146400e18::sub_145f0b1d0()
{
    uint32_t v1, v3, v5, v7, v13, v16, v18, v23, v25, v27, v31, v33;
    uint64_t v2, v6, v9, v10, v11, v14, v15, v17, v20, v21, v24, v26, v29, v32, v35, v52, v53;
    struct s_141a415c0_0 *v4;
    struct s_145f0b1d0_32 *v8;
    void *v12, *v22, *v30, *v34, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51;
    struct s_144395e00_0 *v19;
    struct s_144395c70_0 *v28;

    v1 = this->f0x2c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_141993520_0 *)(*(ptr_u *)(this->f0x30_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_141a415c0(v4);
                sub_144d9c130(((uint64_t)(v4)));
                v3 = this->f0x2c_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0x9c_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = ((struct s_1402ad380_34 *)(*(ptr_u *)(this->f0xa0_64 + (v6 << 3))));
            if (v8 != NULL) {
                v8->f0xc_32 = 0;
                v9 = v8->f0x10_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                sub_144d9c130(((uint64_t)(v8)));
                v7 = this->f0x9c_32;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    this->f0x2c_32 = 0;
    v10 = this->f0x30_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x30_64 = 0;
    this->f0x28_32 = 0;
    this->f0xc_32 = 0;
    v11 = this->f0x10_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    v12 = (void *)this->f0x20_64;
    v13 = this->f0x1c_32;
    if (v13 != 0) {
        v14 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v12)) + v14))));
            v14 = v14 + 8;
        } while ((uint64_t)v13 << 3 != v14);
        v12 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0x20_64 = 0;
    this->f0x18_32 = 0;
    this->f0x9c_32 = 0;
    v15 = this->f0xa0_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0xa0_64 = 0;
    this->f0x98_32 = 0;
    v16 = this->f0x5c_32;
    if (v16 != 0) {
        v17 = 0;
        v18 = v16;
        for (;;) {
            v19 = ((struct s_140003fc0_0 *)(*(ptr_u *)(this->f0x60_64 + (v17 << 3))));
            if (v19 != NULL) {
                sub_144395e00(v19);
                sub_144d9c130(((uint64_t)(v19)));
                v18 = this->f0x5c_32;
            }
            v17 = v17 + 1;
            if (v17 >= v18) break;
        }
    }
    this->f0x5c_32 = 0;
    v20 = this->f0x60_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x60_64 = 0;
    this->f0x58_32 = 0;
    this->f0x3c_32 = 0;
    v21 = this->f0x40_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x40_64 = 0;
    this->f0x38_32 = 0;
    v22 = (void *)this->f0x50_64;
    v23 = this->f0x4c_32;
    if (v23 != 0) {
        v24 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v22)) + v24))));
            v24 = v24 + 8;
        } while ((uint64_t)v23 << 3 != v24);
        v22 = (void *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    this->f0x50_64 = 0;
    this->f0x48_32 = 0;
    v25 = this->f0x7c_32;
    if (v25 != 0) {
        v26 = 0;
        v27 = v25;
        for (;;) {
            v28 = ((struct s_140005570_0 *)(*(ptr_u *)(this->f0x80_64 + (v26 << 3))));
            if (v28 != NULL) {
                sub_144395c70(v28);
                sub_144d9c130(((uint64_t)(v28)));
                v27 = this->f0x7c_32;
            }
            v26 = v26 + 1;
            if (v26 >= v27) break;
        }
    }
    this->f0x7c_32 = 0;
    v29 = this->f0x80_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    this->f0x80_64 = 0;
    this->f0x78_32 = 0;
    v30 = (void *)this->f0x70_64;
    v31 = this->f0x6c_32;
    if (v31 != 0) {
        v32 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v30)) + v32))));
            v32 = v32 + 8;
        } while ((uint64_t)v31 << 3 != v32);
        v30 = (void *)this->f0x70_64;
    }
    this->f0x6c_32 = 0;
    if (v30 != NULL) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    this->f0x70_64 = 0;
    this->f0x68_32 = 0;
    v33 = this->f0x88_32;
    if (v33 != 0) {
        v34 = (void *)this->f0x90_64;
        v35 = 0;
        for (;;) {
            v36 = ((char *)(v34)) + v35;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v36)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v36)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v36)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v36)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v36)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v36)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v36)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v36)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v36)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v36)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v36)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v36)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v36)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v36)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v36)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v35 = v35 + 272;
            if ((uint64_t)v33 * 272 == v35) break;
        }
    }
    this->f0x8c_32 = 0;
    this->f0xc4_32 = 0;
    v52 = this->f0xc8_64;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    this->f0xc8_64 = 0;
    this->f0xc0_32 = 0;
    v53 = this->f0xb0_64;
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xa8_8 = 1;
    return;
}
