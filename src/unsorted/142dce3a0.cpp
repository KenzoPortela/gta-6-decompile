#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dce3a0.h"
#include "unsorted/1419351c0.h"
#include "unsorted/141df2640.h"
#include "unsorted/142dce7a0.h"
#include "unsorted/142dce990.h"
#include "unsorted/144d9a260.h"

struct class_1463803a0 *class_1463803a0::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v23, *v24, *v26, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41, *v42, *v43, *v44;
    uint32_t v2, v21, v27;
    uint64_t v3, v22, v25, v28;

    this->vt = ((struct class_1463803a0_vtbl *)((void *)&g_1463803a0));
    v1 = (void *)this->f0x98_64;
    v2 = this->f0x90_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 784;
        } while ((uint64_t)v2 * 784 != v3);
        v1 = (void *)this->f0x98_64;
    }
    this->f0x94_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    v20 = (void *)this->f0x88_64;
    v21 = this->f0x84_32;
    if (v21 != 0) {
        v22 = 0;
        do {
            v23 = ((char *)(v20)) + v22;
            *(uint32_u *)(((char *)(v23)) + 12) = 0;
            v24 = ((char *)(v23)) + 16;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)(((char *)(v23)) + 8) = 0;
            *(uint64_u *)v24 = 0;
            v22 = v22 + 24;
        } while (((uint64_t)v21 << 3) + ((uint64_t)v21 << 4) != v22);
        v20 = (void *)this->f0x88_64;
    }
    this->f0x84_32 = 0;
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    v26 = (void *)this->f0x78_64;
    v27 = this->f0x70_32;
    if (v27 != 0) {
        v28 = 0;
        do {
            v29 = ((char *)(v26)) + v28;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v29)) + 24)));
            }
            v30 = ((char *)(v29)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v29)) + 136)));
            }
            v31 = ((char *)(v29)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v29)) + 248)));
            }
            v32 = ((char *)(v29)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v29)) + 360)));
            }
            v33 = ((char *)(v29)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v29)) + 472)));
            }
            v34 = ((char *)(v29)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v29)) + 584)));
            }
            v35 = ((char *)(v29)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v29)) + 696)));
            }
            v36 = ((char *)(v29)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v29)) + 808)));
            }
            v37 = ((char *)(v29)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v29)) + 920)));
            }
            v38 = ((char *)(v29)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v29)) + 1032)));
            }
            v39 = ((char *)(v29)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v29)) + 1144)));
            }
            v40 = ((char *)(v29)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v29)) + 1256)));
            }
            v41 = ((char *)(v29)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v29)) + 1368)));
            }
            v42 = ((char *)(v29)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v29)) + 1480)));
            }
            v43 = ((char *)(v29)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v29)) + 1592)));
            }
            v44 = ((char *)(v29)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v29)) + 1704)));
            }
            v28 = v28 + 1808;
        } while ((uint64_t)v27 * 1808 != v28);
        v26 = (void *)this->f0x78_64;
    }
    this->f0x74_32 = 0;
    if (v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    ((struct class_146380190 *)((struct class_146380190 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
