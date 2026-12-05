#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14244bc80.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140372fb0.h"
#include "unsorted/14093eb90.h"
#include "unsorted/144d9a260.h"

uint64_t sub_14244bc80(struct s_14244bc80_0 *a1, uint32_t a2, int32_t a3)
{
    uint32_t v1, v6, v10, v11, v16, v20, v23, v25, v26;
    uint64_t v2, v4, v7, v8, v14, v17, v18, v24, v27, v28;
    void *v3, *v5, *v12, *v13, *v15, *v29;
    struct s_14244bc80_32 *v9;
    struct s_14244bc80_33 *v19;
    uint8_t v21;
    struct s_14244bc80_34 *v22;

    v1 = a1->f0x2bc_32;
    v2 = a3;
    if (v1 != 0) {
        v3 = (void *)a1->f0x2c0_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (*(uint32_u *)v5 != a2) goto continue_14244bd3a;
            v6 = *(uint32_u *)(v5 + 40);
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) {
                v8 = 0;
            } else {
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                if (v9 == NULL) {
                    v8 = 0;
                } else {
                    v10 = v9->f0x30_32;
                    v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                    if ((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0) {
                        v8 = (uint32_t)v7 * v9->f0x8_32 + v9->f0x0_64;
                    } else {
                        v8 = 0;
                    }
                }
            }
            if (v8 == *(uint64_u *)((void *)a1 + (v2 << 8) + 64)) {
                return v1;
            }
        continue_14244bd3a:
            v4 = v4 + 48;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 5) != v4);
        if (v1 > 31) {
            return v1;
        }
    }
    v12 = (void *)a1 + (v2 << 8);
    v13 = v12 + 64;
    v14 = sub_140944530(*(uint64_u *)v13, a2, *(uint64_u *)(v12 + 80));
    if (v14 == 0) {
        return v14;
    }
    v15 = (void *)a1->f0x2c0_64;
    v16 = a1->f0x2bc_32;
    if (v16 != 0) {
        v17 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 5);
        v18 = 0;
        do {
            if (*(uint64_u *)(v15 + v18 + 8) == v14) {
                return v17;
            }
            v18 = v18 + 48;
        } while (v17 != v18);
    }
    v19 = *(ptr_u *)v13;
    if (v19 == NULL) {
        v20 = 0x1ffff;
    } else {
        v21 = v19->f0x30_8;
        v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
        v23 = (uint32_t)(((uint64_t)v19 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        v20 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
    }
    if (v16 != a1->f0x2b8_32) {
        v24 = v16;
    } else {
        v25 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v15 = (void *)sub_144d9c140(8, ((uint64_t)v25 << 4) + ((uint64_t)v25 << 5));
        v26 = a1->f0x2bc_32;
        if (v26 != 0) {
            memcpy(v15, a1->f0x2c0_64, ((uint64_t)v26 << 4) + ((uint64_t)v26 << 5));
        }
        v27 = a1->f0x2c0_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        a1->f0x2c0_64 = (uint64_t)v15;
        a1->f0x2b8_32 = v25;
        v24 = a1->f0x2bc_32;
    }
    a1->f0x2bc_32 = (uint32_t)v24 + 1;
    v28 = v24 * 48;
    v29 = v15 + v28;
    *(uint32_u *)v29 = a2;
    *(uint64_u *)(v29 + 8) = v14;
    *(uint64_u *)(v29 + 16) = 0xffffffffffffffff;
    *(uint64_u *)(v29 + 24) = 0;
    *(uint64_u *)(v29 + 32) = 0xffffffffffffffff;
    *(uint32_u *)(v29 + 40) = v20;
    *(uint32_u *)(v29 + 44) = a3;
    a1->f0x2a0_8 = a1->f0x2a0_8 | 0x20;
    return v28;
}
