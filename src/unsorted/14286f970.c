#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14286f970.h"
#include "unsorted/140007980.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140188d30.h"
#include "unsorted/140ae34f0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/144d9a260.h"

void sub_14286f970(void)
{
    struct s_14286f970_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v9, v10, v11, v13, v18, v19, v21, v23, v24, v25, v26, v27, v29;
    void *v4, *v20;
    uint64_t v6, v12, v14, v15, v22, v28, v30, v31;
    bool v16, v32;
    struct s_14286f970_33 *v17;
    struct s_1421b9400_0 *v33;
    struct s_1421b9400_0 *v34;

    if (*(uint32_u *)&g_1478b22a4 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1478b22a8 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e24f60;
    *(uint32_u *)&g_1478b22a4 = 0;
    *(uint32_u *)&g_1478b22a8 = 0;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = (void *)v1->f0x28_64;
            v5 = v3 - 1;
            v6 = v1->f0x0_64;
            v7 = v5 & 0x1ffff;
            if (((v6 == 0) | ((~*(uint32_u *)(v4 + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b9;
            v8 = v1->f0x8_32;
            v9 = v7 * v8;
            v10 = v9 / v8;
            v11 = (*(uint32_u *)(v4 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            v12 = v1->f0x20_64;
            v13 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
            v1->f0x10_32 = v1->f0x10_32 - 1;
            v14 = v13 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | (v13 & 0xfffe0000);
                v15 = v1->f0x20_64;
                v16 = v12 == v15;
                v1->f0x20_64 = v16 ? ((v12 & 0xffffffff00000000) + 0x100000000) | v14 : v15;
                if (v12 != v15) {
                    v12 = v16 ? v12 : v15;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v6 + v9);
            }
        continue_b9:
            if (v3 != 1) {
                v3 = v5;
            } else {
                break;
            }
        }
    }
    v17 = *(ptr_u *)&g_149e24f58;
    v18 = v17->f0xc_32;
    if (v18 != 0) {
        v19 = v18;
        for (;;) {
            v20 = (void *)v17->f0x28_64;
            v21 = v19 - 1;
            v22 = v17->f0x0_64;
            v23 = v21 & 0x1ffff;
            if (((v22 == 0) | ((~*(uint32_u *)(v20 + ((uint64_t)v23 << 2)) & v17->f0x30_32) != 0)) != 0) goto continue_b17;
            v24 = v17->f0x8_32;
            v25 = v23 * v24;
            v26 = v25 / v24;
            v27 = (*(uint32_u *)(v20 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
            v28 = v17->f0x20_64;
            v29 = v27 < 0xfffe0000 ? v27 + 0x20000 : (v26 & 0x1ffff) | 0x20000;
            v17->f0x10_32 = v17->f0x10_32 - 1;
            v30 = v29 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v17->f0x28_64 + (v30 << 2)) = ((uint32_t)v28 & 0x1ffff) | (v29 & 0xfffe0000);
                v31 = v17->f0x20_64;
                v32 = v28 == v31;
                v17->f0x20_64 = v32 ? ((v28 & 0xffffffff00000000) + 0x100000000) | v30 : v31;
                if (v28 != v31) {
                    v28 = v32 ? v28 : v31;
                } else {
                    break;
                }
            }
            if (v17->f0x18_64 != 0) {
                sub_140189080(v17, v22 + v25);
            }
        continue_b17:
            if (v19 != 1) {
                v19 = v21;
            } else {
                break;
            }
        }
    }
    v33 = *(ptr_u *)&g_149e24f60;
    if (v33 != NULL) {
        sub_1421b9400(v33);
        sub_144d9c130(v33);
    }
    v34 = *(ptr_u *)&g_149e24f58;
    *(uint64_u *)&g_149e24f60 = 0;
    if (v34 != NULL) {
        sub_1421b9400(v34);
        sub_144d9c130(v34);
    }
    *(uint64_u *)&g_149e24f58 = 0;
    return;
}
