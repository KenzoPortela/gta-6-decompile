#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14270f5d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14197e0e0.h"
#include "unsorted/141ad1b30.h"

void sub_14270f5d0(struct s_14270f5d0_0 *a1)
{
    uint32_t v1, v2, v6, v8, v10, v11, v12, v14, v15, v17, v19, v21;
    uint8_t v3, v7;
    uint64_t v4, v13, v16, v18;
    struct s_14270f5d0_32 *v5;
    void *v9;
    struct s_14270f5d0_33 *v20;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)&g_1477bbdb8;
    if (v2 == 0) {
        if (*(uint32_u *)&g_1477bbdb4 == 0) {
            return;
        }
        v3 = a1->f0x30_8;
        v4 = 0;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v6 = ((uint32_t)v3 & 0x1f) << 17;
    } else {
        v7 = a1->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        v8 = ((uint32_t)v7 & 0x1f) << 17;
        v9 = (void *)v5->f0x28_64;
        v10 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v11 = v10 | v8;
        v12 = ((*(uint32_u *)(v9 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000) | v11;
        v13 = 0;
        v14 = 0xffffffff;
        v15 = v1;
        do {
            v16 = v13 << 3;
            v17 = *(uint32_u *)(g_1477bbdc0 + v16);
            if (((*(uint32_u *)(g_1477bbdbc + v16) == v12) & (v1 - v17 < 2000)) != 0) {
                return;
            }
            if (((v17 < v15) | (v14 == -1)) != 0) {
                v14 = v13;
                v15 = v17;
            }
            v13 = v13 + 1;
        } while (v2 != v13);
        if (v2 >= *(uint32_u *)&g_1477bbdb4) {
            if (v14 == -1) {
                return;
            }
            v18 = v10;
            v19 = v11;
            v20 = (void *)g_1477bbdbc + ((uint64_t)v14 << 3);
            goto L_b12;
        }
        v4 = v2;
        v6 = v8;
    }
    *(uint32_u *)&g_1477bbdb8 = v2 + 1;
    v20 = (void *)g_1477bbdbc + (v4 << 3);
    v20->f0x0_32 = 0x1ffff;
    v21 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    v9 = (void *)v5->f0x28_64;
    v18 = v21;
    v19 = v21 | v6;
L_b12:
    v20->f0x0_32 = ((*(uint32_u *)(v9 + (v18 << 2)) << 5) & 0xffc00000) | v19;
    v20->f0x4_32 = v1;
    return;
}

int32_t sub_14270f760(void)
{
    uint32_t v1, v2, v4, v5, v9, v10;
    uint64_t v3, v6, v7, v11;
    struct s_14270f760_32 *v8;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)&g_1477bbdb8;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    do {
        if (*(uint32_u *)(g_1477bbdc0 + v3) < (v1 < 0x4e20 ? 0 : v1 - 0x4e20)) goto continue_b8;
        v5 = *(uint32_u *)(g_1477bbdbc + v3);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            v7 = 0;
        } else {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v9 = v8->f0x30_32;
                v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                if ((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0) {
                    v11 = (uint32_t)v6 * v8->f0x8_32 + v8->f0x0_64;
                    v4 = v4 + 1 - (v11 == 0);
                    goto continue_b8;
                }
                v7 = 0;
            }
        }
        v4 = v4 + 1 - (v7 == 0);
    continue_b8:
        v3 = v3 + 8;
    } while ((uint64_t)v2 << 3 != v3);
    return v4;
}
